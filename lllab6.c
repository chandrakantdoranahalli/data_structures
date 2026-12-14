
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head1 = NULL, *head2 = NULL;

void create(struct node **head)
{
    struct node *newnode, *temp;
    int choice = 1;

    while(choice == 1)
    {
        newnode = (struct node*)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if(*head == NULL)
            *head = newnode;
        else
        {
            temp = *head;

            while(temp->next != NULL)
                temp = temp->next;

            temp->next = newnode;
        }

        printf("Continue? (1/0): ");
        scanf("%d", &choice);
    }
}

void display(struct node *head)
{
    struct node *temp = head;

    if(temp == NULL)
    {
        printf("List is empty\n");
        return;
    }

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

void sort(struct node *head)
{
    struct node *i, *j;
    int temp;

    for(i = head; i != NULL; i = i->next)
    {
        for(j = i->next; j != NULL; j = j->next)
        {
            if(i->data > j->data)
            {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
}

void reverse(struct node **head)
{
    struct node *prev = NULL, *current = *head, *next;

    while(current != NULL)
    {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    *head = prev;
}

void concatenate(struct node **head1, struct node *head2)
{
    struct node *temp;

    if(*head1 == NULL)
    {
        *head1 = head2;
        return;
    }

    temp = *head1;

    while(temp->next != NULL)
        temp = temp->next;

    temp->next = head2;
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n1. Create List 1");
        printf("\n2. Create List 2");
        printf("\n3. Display List 1");
        printf("\n4. Display List 2");
        printf("\n5. Sort List 1");
        printf("\n6. Reverse List 1");
        printf("\n7. Concatenate Lists");
        printf("\n8. Display Concatenated List");
        printf("\n9. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                create(&head1);
                break;

            case 2:
                create(&head2);
                break;

            case 3:
                display(head1);
                break;

            case 4:
                display(head2);
                break;

            case 5:
                sort(head1);
                printf("List 1 sorted\n");
                display(head1);
                break;

            case 6:
                reverse(&head1);
                printf("List 1 reversed\n");
                display(head1);
                break;

            case 7:
                concatenate(&head1, head2);
                head2 = NULL;
                printf("Lists concatenated successfully\n");
                break;

            case 8:
                display(head1);
                break;

            case 9:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
