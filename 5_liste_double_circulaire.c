#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* next;
    struct Node* prev;
} Node;

Node* insertionTete(Node* head, int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = value;

    if (head == NULL) {
        newNode->next = newNode->prev = newNode;
        return newNode;
    }

    Node* tail = head->prev;
    newNode->next = head;
    newNode->prev = tail;
    tail->next = newNode;
    head->prev = newNode;

    return newNode;
}

Node* insertionQueue(Node* head, int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = value;

    if (head == NULL) {
        newNode->next = newNode->prev = newNode;
        return newNode;
    }

    Node* tail = head->prev;
    tail->next = newNode;
    newNode->prev = tail;
    newNode->next = head;
    head->prev = newNode;

    return head;
}

void afficher(Node* head) {
    if (head == NULL) return;
    Node* temp = head;
    do {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("(retour à la tête)\n");
}

int main() {
    Node* head = NULL;
    head = insertionTete(head, 2);
    head = insertionTete(head, 1);
    head = insertionQueue(head, 3);
    head = insertionQueue(head, 4);

    printf("Liste doublement chaînée circulaire: ");
    afficher(head);
    return 0;
}