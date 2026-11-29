#include<stdio.h>
#define size 5
int queue [size]
int front = -1, rear = -1;

void enqueue(int x) {
   if (rear == SIZE - 1) {
        printf("Queue Overflow\n");
    }
    else {
        if (front == -1)
            front = 0;

        rear++;
        queue[rear] = x;

        printf("%d inserted\n", x);
    }
}

void dequeue() {
    if (front == -1 || front > rear) {
        printf("Queue Underflow\n");
    }
    else {
        printf("Deleted element: %d\n", queue[front]);
        front++;

        if (front > rear)
            front = rear = -1;
    }
}

void peek() {
    if (front == -1)
        printf("Queue is empty\n");
    else
        printf("Front element: %d\n", queue[front]);
}


void display() {
    int i;

    if (front == -1) {
        printf("Queue is empty\n");
    }
    else {
        printf("Queue elements: ");
        for (i = front; i <= rear; i++)
            printf("%d ", queue[i]);

        printf("\n")
    }
}

int main() {
    int c, x;

      do {
        printf("\n1. Enqueue");
        printf("\n2. Dequeue");
        printf("\n3. Peek");
        printf("\n4. Display");
        printf("\n5. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &c);


         switch (c) {
            case 1:
                printf("Enter element: ");
                scanf("%d", &x);
                enqueue(x);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                peek();
                break;

             case 4:
                display();
                break;

            case 5:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (c != 5);

    return 0;
}



