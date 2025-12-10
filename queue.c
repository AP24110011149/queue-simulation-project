#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100

typedef struct {
    int items[MAX_SIZE];
    int front, rear;
} Queue;

void initQueue(Queue *q);
int isEmpty(Queue *q);
int isFull(Queue *q);
void enqueue(Queue *q, int value);
int dequeue(Queue *q);
int peek(Queue *q);
void display(Queue *q);

int main() {
    int choice, value;
    Queue q;
    initQueue(&q);

    while (1) {
        printf("\n========================================\n");
        printf("        QUEUE SIMULATION PROJECT\n");
        printf("========================================\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Peek\n");
        printf("4. Display Queue\n");
        printf("5. Exit\n");
        printf("========================================\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to enqueue: ");
                scanf("%d", &value);
                enqueue(&q, value);
                break;

            case 2:
                value = dequeue(&q);
                if (value != -1)
                    printf("Dequeued: %d\n", value);
                break;

            case 3:
                value = peek(&q);
                if (value != -1)
                    printf("Front element: %d\n", value);
                break;

            case 4:
                display(&q);
                break;

            case 5:
                printf("\nExiting program...\n");
                return 0;

            default:
                printf("\nInvalid choice!\n");
        }
    }
    return 0;
}

void initQueue(Queue *q) {
    q->front = -1;
    q->rear = -1;
}

int isEmpty(Queue *q) {
    return (q->front == -1 || q->front > q->rear);
}

int isFull(Queue *q) {
    return q->rear == MAX_SIZE - 1;
}

void enqueue(Queue *q, int value) {
    if (isFull(q)) {
        printf("Queue Overflow!\n");
        return;
    }

    if (q->front == -1)
        q->front = 0;

    q->items[++(q->rear)] = value;
    printf("Enqueued %d to queue\n", value);
}

int dequeue(Queue *q) {
    if (isEmpty(q)) {
        printf("Queue Underflow!\n");
        return -1;
    }

    return q->items[(q->front)++];
}

int peek(Queue *q) {
    if (isEmpty(q)) {
        printf("Queue is empty!\n");
        return -1;
    }

    return q->items[q->front];
}

void display(Queue *q) {
    if (isEmpty(q)) {
        printf("\nQueue is empty!\n");
        return;
    }

    printf("\n========================================\n");
    printf("Queue contents (front to rear):\n");
    printf("========================================\n");

    for (int i = q->front; i <= q->rear; i++) {
        printf("| %4d ", q->items[i]);
    }

    printf("|\n\nTotal elements: %d\n", (q->rear - q->front + 1));
}