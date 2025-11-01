#include<stdio.h>
int maza(int cr, int cc, int er, int ec ){
     int rightways = 0;
     int downways = 0;
     if(cr==er && cc==ec) return 1;
     if(cr==er){
        rightways += maza(cr, cc+1,er,ec);
     }
     if(cc==ec){
        downways += maza(cr+1,cc,er,ec);
     }
     if(cr<er && cc<ec){
           rightways += maza(cr, cc+1,er,ec);
           downways += maza(cr+1,cc,er,ec);
     }
    int totalways = rightways +downways;
    return totalways;
}
int main(){
    int n;
    printf("Enter no. of rows of the maza");
    scanf("%d",&n);
    int m;
    printf("Enter no. of colums of the maza");
    scanf("%d",&m);
    int noofways = maza(1,1,n,m);
    printf("%d",noofways);
    return 0;

}