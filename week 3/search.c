#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool linear_search(int tab[],int size,int x)
{
    //int n= sizeof(tab)-1;///sizeof(tab[0])
    printf("size = %d\n", size);
    for(int i=0; i < size-1; i++)
    {
        printf("step - %d\n",i);   
        if(x == tab[i])
        {
            return true;
        }
    }
    return false;
}

bool binary_search(int tab[], int start, int end ,int x)
{
    int mid = end-start/2;

    printf("start = %d\n", start);   
    printf("end = %d\n", end);   
    printf("mid = %d\n", mid);   
    
    if(end-start/2 <= 0)
    {
        if(x == tab[mid])
        {
            return true;
        }
        else
        {
            return false;
        }
    }    
    else
    {
        if(x < tab[mid])
        {
            printf("%d < %d\n",x, tab[mid]);   
            binary_search(tab, start, mid - 1, x);
        }
        else if (x > tab[mid])
        {
            printf("%d > %d\n",x, tab[mid]);   
            binary_search(tab, mid + 1, end, x);
        }
    }
}

int main(int argc, char const *argv[])
{
    int tab[] = {12, 20, 50, 100, 120, 200};
    int x = 100;
    int size = sizeof(tab) / sizeof(tab[0]);
    //int n= sizeof(tab)-1;//

    //printf("sizeof tab = %d\n",size);

    printf("Linear_Search : %d exists = %s\n", x, linear_search(tab, size, x)? "true" : "false");
    printf("Binary_Search : %d exists = %s\n", x, binary_search(tab, 0, size-1, x)? "true" : "false");
    
    return 0;
}
