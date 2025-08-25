#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* Next;
};

int main() {
    struct Node* head = NULL;
    struct Node* NewNode = NULL;
    struct Node* temp = NULL;
    int numNodes, value;


    printf("Enter the number of nodes: ");
    scanf("%d", &numNodes);

    for (int i = 0; i < numNodes; i++) {
        NewNode = (struct Node*)malloc(sizeof(struct Node));
        if (NewNode == NULL) {
            printf("Memory allocation failed\n");
            return 1;
        }

        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &value);
        NewNode->data = value;    
        NewNode->Next = NULL;

        if (head == NULL) {
            head = NewNode;  
            temp = head;
        } else {
            temp->Next = NewNode;  
            temp = NewNode;        
        }
    }

    temp = head;
    printf("Linked List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->Next;
    }
    printf("NULL\n");

    return 0;
}

