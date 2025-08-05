#include<stdio.h>
int main(){
char name [100];
int i;
int l = 0;
char * ptr;
printf("enter the string");
scanf("%s",&name);
ptr = &name[0];
for ( i = 0; *(ptr+i)!='\0' ; i++)
{     l++;
    printf("%c",*(ptr+i));
}
for ( i = l-1; i>=0 ; i--)
{
    printf("%c\n",*(ptr+i));
}










    return 0;
}