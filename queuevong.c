#include <stdio.h>
#include <stdlib.h>
typedef struct {
    char nguongoc [50];
    int tuoi;
    int chieudai;
} thongtin;
typedef struct {
    thongtin * ds;
    int dau;
    int cuoi;
    int len;
    int count;
} queue;
//khoi tao
void khoitao (queue *queue, int len){
    if (len >0){
        queue-> ds=(thongtin*)malloc(len *sizeof (thongtin));
        queue -> len =len;
        queue ->dau=0;
        queue-> count =0;
        queue -> cuoi=-1;
    }
}
//them cuoi
void them (queue *queue,thongtin data){
    if (queue ->count !=queue ->len){
        queue ->cuoi=(queue->cuoi+1) % queue->len;
        queue->ds[queue->cuoi]=data;
        queue->count++;
    }
}
// lay ra
void lay (queue *queue ,thongtin *data){
    if (queue -> count !=0){
        *data =queue->ds[queue->dau];
        queue->dau=(queue->dau+1)%queue->len;
        queue->count --;
    }
}
void in(queue queue){
    if (queue.count !=0){
        for (int i=0;i<queue.count;i++){
            int vitri =(queue.dau+i)%queue.len;
            thongtin go=queue.ds[vitri];
            printf ("nguongoc:%s; tuoi:%d; kichthuoc: %d\n",go.nguongoc,go.tuoi,go.chieudai);
        }
    }
}
int main(){
    queue hanggo;
    khoitao (&hanggo,3);
    thongtin go1 ={"VN",5,9};
    thongtin go2 ={"Anh",7,3};
    thongtin go3 ={"My",3,1};
    thongtin go4 ={"Nhat",50,2};
    them (&hanggo, go1);
    them (&hanggo, go2);
    them (&hanggo, go3);
    in (hanggo);
    thongtin data;
    lay (&hanggo,&data);
    them (&hanggo,go4);
    in (hanggo);
    return 0;
}