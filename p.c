

#include <stdio.h>
#include <stdlib.h>
                                                                                                     //singly linked list



struct Node {
    int data;
    struct Node *next;
};
struct Node *head=NULL,*newnode,*temp;
int value;

struct Node *createNode(int value) {
   
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
   
    newNode->data = value;  
    newNode->next = NULL;
    return newNode;
}
    

void createlist(){
    head = createNode(10);
    struct Node *second = createNode(20);
    struct Node *third = createNode(30);

    // link the nodes
    head->next = second;
    second->next = third;
    third->next=NULL;
    
   /*int i;
    for(i=0;i<3;i++){
printf("enter :");
  scanf("%d",&value);
  newnode=createNode(value);
  
  if(head==NULL){
    head=newnode;
    temp=head;

  }
  else{

    temp->next=newnode;
    temp=newnode;
  }
    }  
}
*/
/*void insertionatfirst(){

printf("enter :");
  scanf("%d",&value);
struct Node *newnode=createNode(value);
  if(head==NULL){
        head=newnode;
  }
else{
newnode->next=head;
head=newnode;
}
}*/




 /*    

int main() {
createlist();
    display();
   // insertionatfirst();
    display();

    return 0;
}

*/
                                                                                                          //doubly linled list

/*
struct Node {
    int data;
    struct Node *next;
        struct Node *prev;
};
struct Node *head=NULL,*newnode,*temp,*nextnode,*previous;
int value;

struct Node *createNode(int value) {
   
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
   
    newNode->data = value;  
    newNode->next = NULL;
    newNode->prev = NULL;
    return newNode;
}

void createlist(){
int i;
int n=3;

for(i=0;i<n;i++){
  printf("enter the :");
scanf("%d",&value);
 newnode= createNode(value);
  if(head==NULL){
    temp=head=newnode;

  }
else{
temp->next=newnode;
newnode->prev=temp;
temp=newnode;


}

}
}

//deletion
/*
void deletefirst(){
  temp=head;
  head=head->next;
  head->prev=NULL;
  free(temp);
}
*/

/*
void deleteanypos(){
int i=1;
int pos=2;
while(i<pos){
  temp=head;
  temp=temp->next;
  i++;

}

temp->next->prev=temp->prev;
temp->prev->next=temp->next;
free(temp);


}
*/
/*
void deletelast(){
temp=head;
while(temp->next!=NULL){

temp=temp->next;


}
temp->prev->next=NULL;
free(temp);  


}
*/
                      //insertion
/*

void insetfirst(){
  printf("enter the value: ");
  scanf("%d",&value);
newnode=createNode(value);
  newnode->next=head;
  head->prev=newnode;
  head=newnode;


}*/
/*

void insertlast(){
temp=head;
printf("enter the value: ");
  scanf("%d",&value);
newnode=createNode(value);
while(temp->next!=NULL){
  temp=temp->next;


}

temp->next=newnode;
newnode->prev=temp;




}*/
/*
void insrtanypos(){

int i=1;
int pos=2;
printf("enter the value: ");
  scanf("%d",&value);
newnode=createNode(value);
 temp=head;
while(i<pos-1){
 
  temp=temp->next;
  i++;

}

newnode->next=temp->next;
newnode->prev=temp;
temp->next=newnode;
newnode->next->prev=newnode;



}
void display(){

     temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");


}

int main() {
createlist();
    display();
   // insertionatfirst();
   //deleteanypos();
   //deletelast();
   //insetfirst();
   //insertlast();
   insrtanypos();
    display();

    return 0;
}*/


