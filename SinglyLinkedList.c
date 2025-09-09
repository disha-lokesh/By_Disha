#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
};

struct node* create_node()
{
    struct node *new=(struct node*) malloc(sizeof(struct node*));
    printf("Enter data for new node: ");
    scanf("%d",&new->data);
    new->next=NULL;
    return new;
}

struct node* insertAtEnd(struct node *head)
{
    struct node *temp=create_node(), *temp2;
    if(head==NULL)
    {
        head=temp;
    }
    else
    {
        temp2=head;
        while(temp2->next!=NULL)
        {
            temp2=temp2->next;
        }
        temp2->next=temp;
    }
    printf("Node inserted at the end\n");
    return head;
}
struct node* insertAtBeginning(struct node *head)
{
    
    struct node *temp=create_node();
    if(head==NULL)
    {
        head=temp;
        
    }
    else
    {
        temp->next=head;
        head=temp;
    }
    printf("Node inserted at the beginning\n");
    return head;
}
struct node* insertAtPos(struct node *head,int x)
{
    struct node *temp=head;
    for(int i=1;i<x;i++)
    {
        temp=temp->next;
    }
    
    struct node *newnode=create_node();
    newnode->next=temp->next;
    temp->next=newnode;
    printf("Node inserted at position %d\n",x);
    
    return head;
}

struct node* deleteFromBeginning(struct node *head)
{
    struct node *temp;
    if(head==NULL)
    {
        printf("LL is empty");
    }
    else if(head->next==NULL)
    {
        free(head);
        head=NULL;
    }
    else
    {
        temp=head;
        head=head->next;
        free(temp);
        temp=NULL;
    }
    printf("Element at the beginning deleted\n");
    return head;
}
struct node* deleteFromEnd(struct node *head)
{
    struct node *prev, *curr;
    curr=head;
    if(curr==NULL)
    {
        printf("No nodes in linked list\n");
    }
    else{
    while(curr->next!=NULL)
    {
        prev=curr;
        curr=curr->next; 
    }
    prev->next=NULL;
    free(curr);
    curr=NULL;
    
}
printf("Element at the end deleted\n");
return head;
}
struct node* deleteFromPos(struct node *head,int x)
{
    struct node *temp=head,*prev;
    for(int i=1;i<=x;i++)
    {
        prev=temp;
        temp=temp->next;
    }
    
    prev->next=temp->next;
    free(temp);
    temp=NULL;
    printf("Node deleted at position %d\n",x);
    
    return head;
}

int count(struct node *head)
{
    int c=0;
    struct node *temp=head;
    if(head==NULL)
    {
        return 0;
    }
    else
    {
        
        while(temp!=NULL)
        {
            c++;
            temp=temp->next;
        }
        return c;
        
    }
}

void display(struct node *head)
{
    struct node *temp=head;
    if(head==NULL)
    {
        printf("No Nodes yet!\n");
    }
    else
    {
        printf("Data: %d",temp->data);
        temp=temp->next;
        while(temp!=NULL)
        {
            printf("->%d",temp->data);
            temp=temp->next;
        }
        printf("\n");
        
    }
    
}
void reverse(struct node *head)
{
    int arr[50],i=0;
    struct node *ptr=head;
    while(ptr!=NULL)
    {
        arr[i]=ptr->data;
        ptr=ptr->next;
        i++;
    }printf("%d",arr[i-1]);
    for(int j=i-2;j>=0;j--)
    {
        printf("->%d",arr[j]);
    }
    printf("\n");
}
void displayEven(struct node *head)
{
    struct node *ptr=head;
    if(ptr==NULL | ptr->next==NULL)
    {
        printf("No data at even node\n");
    }
    else 
{
    ptr=ptr->next;
    printf("%d",ptr->data);
    ptr=ptr->next;
    int i=1;
    
        while(ptr!=NULL)
        {
            if(i%2==0)
            printf("->%d",ptr->data);
        ptr=ptr->next;i++;
    }
    printf("\n");
}
}


void search(struct node *head,int ele)
{

    struct node *temp=head;
    if(head==NULL)
    {
        printf("No Nodes yet!\n");
    }
    else
    {
        int flag=0,i=0;
        
        while(temp!=NULL)
        {
            if(ele==temp->data)
            {flag=1;
            break;}
            temp=temp->next;
            i++;
        }
       if(flag==1)
        printf("Element %d found at node %d, position %d\n",ele,i+1,i);
       else
       printf("Data not found in linked list\n");
    }}

int main()
{
    
    struct node *head=NULL,*ptr;
    while(1)
    {
        printf("===================================\n");
        printf(" 1.Insertion\n 2.Display\n 3.Count no. of nodes\n 4.Deletion\n 5.Search element\n 6.Exit\nEnter your choice: ");
        int ch;
        scanf("%d",&ch);
        
        if(ch==1)
        {
            printf("-----------------------------------\n");
            printf(" 1.Insertion at beginning\n 2.Insertion at end\n 3.Insertion at position\nEnter your choice: ");
            int ch2;
            scanf("%d",&ch2);
            switch(ch2)
            {
                
                case 1:
                printf("-----------------------------------\n");
                head=insertAtBeginning(head);
                break;

                case 2:
                printf("-----------------------------------\n");
                head=insertAtEnd(head);
                break;

                case 3:
                printf("-----------------------------------\n");
                printf("Enter position of insertion:");
                int pos;
                scanf("%d",&pos);
                head=insertAtPos(head,pos);
                break;

                default:
                printf("-----------------------------------\n");
                printf("Invalid input\n");

            }
        }
        else if(ch==2)
        {
            int ch1;
            printf("-----------------------------------\n");
            printf(" 1.Normal Display\n 2.Display even node data\n 3.Reverse Display\nEnter your choice: ");
            scanf("%d",&ch1);
            
            switch(ch1)
            {
                
                case 1:
                printf("-----------------------------------\n");
                display(head);
                break;

                case 2:
                printf("-----------------------------------\n");
                displayEven(head);
                break;

                case 3:
                printf("-----------------------------------\n");
                reverse(head);
                break;

                default:
                printf("-----------------------------------\n");
                printf("Invalid input\n");

            }
            
        }
        else if(ch==3)
        {
            printf("-----------------------------------\n");
            int n=count(head);
            printf("No of nodes:%d\n",n);
        }
        else if(ch==4)
        {
            printf("-----------------------------------\n");
            printf(" 1.Deletion at beginning\n 2.Deletion at end\n 3.Deletion at position\nEnter your choice: ");
            int ch3;
            scanf("%d",&ch3);
            switch(ch3)
            {
                
                case 1:
                printf("-----------------------------------\n");
                head=deleteFromBeginning(head);
                break;

                case 2:
                printf("-----------------------------------\n");
                head=deleteFromEnd(head);
                break;

                case 3:
                printf("-----------------------------------\n");
                printf("Enter position of deletion:");
                int pos;
                scanf("%d",&pos);
                head=deleteFromPos(head,pos);
                break;

                default:
                printf("-----------------------------------\n");
                printf("Invalid input\n");
        }
        
    }
    else if(ch==5)
    {
        printf("-----------------------------------\n");
        int x;printf("Enter element to be searched:");
        scanf("%d",&x);
        search(head,x);
        
    }
        else if(ch==6)
        {
            
            printf("Exiting...\n");
            printf(":::::::::::::::::::::::::::::::::::\n");
            exit(0);
        }

        else{
            printf("Invalid input\n");
        }
       
    }
    
    return 0;
}


