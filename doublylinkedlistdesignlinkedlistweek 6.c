
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int val;
    struct Node *prev;
    struct Node *next;
};

struct Node *head = NULL;
struct Node *tail = NULL;
int size = 0;

// Initialize linked list
void MyLinkedList() {
    head = NULL;
    tail = NULL;
    size = 0;
}

// Get element at index
int get(int index) {
    if (index < 0 || index >= size)
        return -1;

    struct Node *temp = head;

    for (int i = 0; i < index; i++)
        temp = temp->next;

    return temp->val;
}

// Add at head
void addAtHead(int val) {
    struct Node *newNode =
        (struct Node*)malloc(sizeof(struct Node));

    newNode->val = val;
    newNode->prev = NULL;
    newNode->next = head;

    if (head != NULL)
        head->prev = newNode;
    else
        tail = newNode;

    head = newNode;
    size++;
}

// Add at tail
void addAtTail(int val) {
    struct Node *newNode =
        (struct Node*)malloc(sizeof(struct Node));

    newNode->val = val;
    newNode->next = NULL;
    newNode->prev = tail;

    if (tail != NULL)
        tail->next = newNode;
    else
        head = newNode;

    tail = newNode;
    size++;
}

// Add at index
void addAtIndex(int index, int val) {
    if (index < 0)
        index = 0;

    if (index > size)
        return;

    if (index == 0) {
        addAtHead(val);
        return;
    }

    if (index == size) {
        addAtTail(val);
        return;
    }

    struct Node *temp = head;

    for (int i = 0; i < index; i++)
        temp = temp->next;

    struct Node *newNode =
        (struct Node*)malloc(sizeof(struct Node));

    newNode->val = val;
    newNode->prev = temp->prev;
    newNode->next = temp;

    temp->prev->next = newNode;
    temp->prev = newNode;

    size++;
}

// Delete at index
void deleteAtIndex(int index) {
    if (index < 0 || index >= size)
        return;

    struct Node *temp = head;

    for (int i = 0; i < index; i++)
        temp = temp->next;

    if (temp->prev != NULL)
        temp->prev->next = temp->next;
    else
        head = temp->next;

    if (temp->next != NULL)
        temp->next->prev = temp->prev;
    else
        tail = temp->prev;

    free(temp);
    size--;
}

// Main function
int main() {

    MyLinkedList();

    printf("Input:\n");
    printf("[\"MyLinkedList\", \"addAtHead\", "
           "\"addAtTail\", \"addAtIndex\", "
           "\"get\", \"deleteAtIndex\", \"get\"]\n");

    printf("[[], [1], [3], [1, 2], [1], [1], [1]]\n");

    printf("\nOutput:\n");

    printf("[null, ");

    addAtHead(1);
    printf("null, ");

    addAtTail(3);
    printf("null, ");

    addAtIndex(1, 2);
    printf("null, ");

    printf("%d, ", get(1));

    deleteAtIndex(1);
    printf("null, ");

    printf("%d]\n", get(1));

    return 0;
}
