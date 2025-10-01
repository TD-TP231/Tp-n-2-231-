#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

Node* insert(Node* head, int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = head;
    return newNode;
}

Node* supprimerOccurrences(Node* head, int value) {
    Node* temp = head;
    Node* prev = NULL;
    while (temp != NULL) {
        if (temp->data == value) {
            if (prev == NULL) {
                head = temp->next;
                free(temp);
                temp = head;
            } else {
                prev->next = temp->next;
                free(temp);
                temp = prev->next;
            }
        } else {
            prev = temp;
            temp = temp->next;
        }
    }
    return head;
}

void afficher(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    Node* head = NULL;
    head = insert(head, 3);
    head = insert(head, 2);
    head = insert(head, 3);
    head = insert(head, 1);
    head = insert(head, 3);
    printf("Liste initiale: ");
    afficher(head);
    head = supprimerOccurrences(head, 3);
    printf("Après suppression des 3: ");
    afficher(head);
    return 0;
}