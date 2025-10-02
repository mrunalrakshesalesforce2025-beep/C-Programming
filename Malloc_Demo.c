#include<stdio.h>
#include<stdlib.h>

int main()
{
    int lenght=0;
    int *Arr=NULL;

    printf("Enter the number of elements\n");
    scanf("%d",&lenght);

    Arr=(int *)malloc(lenght * sizeof(int));
    if(Arr==NULL)
    {
        printf("Unable to allocate the memory\n");
    }
    else
    {
         printf("Memory gets susccessfully allocated.\n");
    }

    free(Arr);
    
    return 0;
}