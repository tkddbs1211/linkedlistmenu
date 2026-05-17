#define _CRT_SECURE_NO_WARNINGS
#include "linkedList.h"


int main() {
    LinkedList* myList = createLinkedList();
    int menu = -1;
    int value, index;

    PointType tempItem;

    while (1) {
        printf("=== 연결 리스트 프로그램 ===\n");
        printf("1. 맨 앞에 추가\n");
        printf("2. 맨 뒤에 추가\n");
        printf("3. 특정 위치에 추가\n");
        printf("4. 특정 위치 삭제\n");
        printf("5. 전체 목록 출력\n");
        printf("6. 리스트 크기 확인\n");
        printf("0. 종료\n");
        printf("메뉴 선택: ");

        scanf("%d", &menu);

        if (menu == 0) {
            destroyLinkedList(myList);
            printf("프로그램을 종료합니다.\n");
            break;
        }

        switch (menu) {
        case 1:
            printf("추가할 정수 입력: ");
            scanf("%d", &value);

            tempItem.x = value;
            tempItem.y = 0;
            tempItem.next = NULL;

            insertFirstLinkedList(myList, tempItem);
            printf("맨 앞에 추가되었습니다.\n\n");
            break;

        case 2:
            printf("추가할 정수 입력: ");
            scanf("%d", &value);

            tempItem.x = value;
            tempItem.y = 0;
            tempItem.next = NULL;

            insertLastLinkedList(myList, tempItem);
            printf("맨 뒤에 추가되었습니다.\n\n");
            break;

        case 3:
            printf("삽입할 인덱스 입력: ");
            scanf("%d", &index);
            printf("추가할 정수 입력: ");
            scanf("%d", &value);

            if (index < 0 || index > sizeLinkedList(myList)) {
                printf("잘못된 인덱스 범위입니다.\n\n");
            }
            else if (index == 0) {
                tempItem.x = value;
                tempItem.y = 0;
                tempItem.next = NULL;
                insertFirstLinkedList(myList, tempItem);
                printf("%d번 위치에 추가 완료.\n\n", index);
            }
            else {
                PointType* pre = myList->head;
                for (int i = 0; i < index - 1; i++) {
                    pre = pre->next;
                }
                tempItem.x = value;
                tempItem.y = 0;
                tempItem.next = NULL;
                insertItemLinkedList(myList, pre, tempItem);
                printf("%d번 위치에 추가 완료.\n\n", index);
            }
            break;

        case 4:
            printf("삭제할 인덱스 입력: ");
            scanf("%d", &index);

            if (index < 0 || index >= sizeLinkedList(myList)) {
                printf("삭제할 수 없는 범위입니다.\n\n");
            }
            else {
                PointType* target = myList->head;
                for (int i = 0; i < index; i++) {
                    target = target->next;
                }
                int deletedValue = target->x;

                deleteAtLinkedList(myList, index);
                printf("[삭제된 값] : %d\n\n", deletedValue);
            }
            break;

        case 5:
            printLinkedList(myList);
            break;

        case 6:
            printf("현재 노드 개수: %d개\n\n", sizeLinkedList(myList));
            break;

        default:
            printf("잘못된 번호입니다. 다시 입력하세요.\n\n");
            break;
        }
    }

    return 0;
}

