#include<stdio.h>
int main(){
    int number,temporary=0;

    printf("Hi,Enter a Number:");
    scanf("%d",&number);

    if( number<0 || number>100 )
        printf("Enter the Valid Number");
    else
        temporary=number%10;
        number=number/10;

    printf("\nThe Reverse of The Number:%d%d\n",temporary,number);



return 0;
}
