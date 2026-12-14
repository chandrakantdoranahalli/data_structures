
#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void insert()
{
    int item;

    if (rear == MAX - 1)
    {
        printf("\nQueue Overflow!");
    }
    else
    {
        printf("\nEnter the element: ");
        scanf("%d", &item);

        if (front == -1)
            front = 0;

        rear++;
        queue[rear] = item;

        printf("\nElement inserted successfully.");
    }
}

void delete()
{
    if (front == -1)
    {
        printf("\nQueue Underflow! Queue is empty.");
    }
    else
    {
        printf("\nDeleted element is: %d", queue[front]);

        if (front == rear)
        {
            front = rear = -1;
        }
        else
        {
            front++;
        }
    }
}

void display()
{
    int i;

    if (front == -1)
    {
        printf("\nQueue is empty.");
    }
    else
    {
        printf("\nQueue elements are: ");

        for (i = front; i <= rear; i++)
        {
            printf("%d ", queue[i]);
        }
    }
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n\n--- QUEUE OPERATIONS ---");
        printf("\n1. Insert");
        printf("\n2. Delete");
        printf("\n3. Display");
        printf("\n4. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                insert();
                break;

            case 2:
                delete();
                break;

            case 3:
                display();
                break;

            case 4:
                return 0;

            default:
                printf("\nInvalid choice!");
        }
    }

    return 0;
}
