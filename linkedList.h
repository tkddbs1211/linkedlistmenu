#include <stdio.h>
#include <stdlib.h>

typedef struct pointType {
	int x;
	int y;
	struct pointType* next;//자체 참조 구조체 안에 자기 자신을 참조함(가리킴)
} PointType;

typedef struct linkedList {
	struct pointType* n;
	struct pointType* m;
	struct pointType* head;
	int size;
} LinkedList;

extern LinkedList* createLinkedList();
extern int destroyLinkedList(LinkedList* li);
extern int isEmptyLinkedList(LinkedList* li);
extern int sizeLinkedList(LinkedList* li);
extern LinkedList* insertFirstLinkedList(LinkedList* li,PointType item);
extern int printLinkedList(LinkedList* li);
extern LinkedList* insertLastLinkedList(LinkedList* li, PointType item);
extern LinkedList* deleteAtLinkedList(LinkedList* li, int at);
extern LinkedList* insertItemLinkedList(LinkedList* li, PointType* pre, PointType item);
extern PointType deleteFirstLinkedList(LinkedList* li);
extern PointType deleteLastLinkedList(LinkedList* li);
