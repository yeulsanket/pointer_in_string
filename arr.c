#include<stdio.h>
int main(){
int no = 10;
int *ptr = &no;
int arr[5] = {10,20,30,40,50} ;
int *ptr2 = &arr[0];
int i;
for ( i = 0; i <5; i++)
{
    printf("%d",*(ptr2+i));
}






    return 0 ;
}