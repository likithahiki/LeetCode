#include<stdio.h> 
#include<stdlib.h> 
struct node 
{ 
int data; 
struct node *next; 
}; 
void main( ) 
{ 
struct node *head,*temp; 
head=NULL; 
//First Node 
temp=(struct node*)calloc(1,sizeof(struct node)); 
printf("Enter data "); 
scanf("%d",&temp->data); 
temp->next=head; 
head=temp; 
 //Second Node 
 temp=(struct node*)calloc(1,sizeof(struct node)); 
  
 printf("Enter data "); 
 scanf("%d",&temp->data); 
 temp->next=head; 
  
 head=temp; 
  
 //Third Node 
 temp=(struct node*)calloc(1,sizeof(struct node)); 
  
 printf("Enter data "); 
 scanf("%d",&temp->data); 
 temp->next=head; 
  
 head=temp; 
  
  
 //print the list items 
 
 printf("List items are - " ); 
 temp=head; 
 
 while(temp!=NULL) 
 { 
   printf("%d", temp->data); 
   temp=temp->next; 
 } 
  
} 