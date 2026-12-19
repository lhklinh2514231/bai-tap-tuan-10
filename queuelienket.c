#include <stdio.h>
#include <stdlib.h>
typedef struct {
    char nguongoc [50];
    int tuoi;
    int kichthuoc;
} thongtin;
typedef struct node{
    thongtin data;
    struct node*nodenext;
}node;
typedef struct {
    node *firstnode;
    node *lastnode;
} queue;
// khoi tao
void khoitao (queue *queue){
    queue->firstnode=NULL;
    queue->lastnode =NULL;
}
//them
void them (queue *queue, thongtin data){
    node *p= (node*)malloc (sizeof (node));
    p->data=data;
    p->nodenext=NULL;
    if (queue->firstnode==NULL){
        queue->firstnode=p;
        queue->lastnode=p;
    }
    else {
        queue->lastnode->nodenext=p;
        queue->lastnode=p;
    }
}
// lay ra khoi queue
void lay (queue *queue){
    if (queue->firstnode!=NULL){
        node*nodexoa=queue->firstnode;
        queue->firstnode=queue->firstnode->nodenext;
        free (nodexoa);
    }
}
void in (queue queue){
    node *p=queue.firstnode;
    while (p!=NULL){
        printf ("nguongoc:%s; tuoi:%d; kichthuoc:%d \n",p->data.nguongoc,p->data.tuoi,p->data.kichthuoc);
        p=p->nodenext;
    }
}
int main (){
    queue khogo;
    khoitao (&khogo);
    thongtin go1 ={"VN",5,9};
    thongtin go2 ={"Anh",7,3};
    thongtin go3 ={"My",3,1};
    thongtin go4 ={"Nhat",50,2};
    them (&khogo,go1);
    them (&khogo,go2);
    them (&khogo,go3);
    them (&khogo,go4);
    in (khogo);
    lay(&khogo);
    in (khogo);
    return 0;
}