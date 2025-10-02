#include<stdio.h>

int main()
{
    int iValue=11;
    char cValue='M';


    int *ptr=&iValue;
    char *cPtr=&cValue;

    printf("Sizeof ptr: %lu\n,",sizeof(ptr));
    printf("Sizeof cPtr: %lu\n,",sizeof(cPtr));



    return 0;
}