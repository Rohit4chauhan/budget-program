#include<stdio.h>
int main() 
{
    int sum;
    int average;
    int remainingbudget;
    int totalexpense;
    int mb,fe,te,se;
    printf("enter your monthly budget");
    scanf("%d",&mb);
    printf("enter your food expense");
    scanf("%d",&fe);
    printf("enter your travel expense");
    scanf("%d",&te);
    printf("enter your stationery expense");
    scanf("%d",&se);
    sum=fe+te+se;
    printf("sum is %d\n",sum);
    //for average
    average=(fe+te+se)/3;
    printf("average=%d\n",average);
    remainingbudget=mb-totalexpense;
    printf("remainingbudget=%d\n",remainingbudget);
    printf("size of mb=%lu bytes\n",sizeof(mb));
    printf("size of fe=%lu bytes\n",sizeof(fe));
    printf("size of te=%lu bytes\n",sizeof(te));
    printf("size of se=%lu bytes\n",sizeof(se));
    printf("size of sum=%lu bytes\n",sizeof(sum));
    
    return 0;


}