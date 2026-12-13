// & : the adressev opperature 
// * : the pointer opperature 
//%p : print pointers

#include <stdio.h>
#include <math.h>
#include <string.h>

typedef char *string;



int main(int argc, char const *argv[])
{
    int n = 50;
    int *p = &n;
    printf("%i \n", n);  // the val of n
    printf("%p \n", p);  // the address of n
    printf("%i \n", *p); // the val inside the address of pointer p

    char *string = "HI!";
    printf("%p \n", string);  // the address of string
    printf("%p \n", &string[0]);  // the address of the first character of string
    printf("%p \n", &string[1]);  // the address of the second character of string
    printf("%p \n", &string[2]);  // the address of the third character of string
    printf("%p \n", &string[3]);  // the address of the fourth character of string


    char *s = "HI!";
    printf("%c \n", s[0]);  
    printf("%c \n", s[1]);  
    printf("%c \n", s[2]);  
    printf("%c \n", s[3]);  

    //poiner arthmetic
    printf("%c \n", *s);  
    printf("%c \n", *(s + 1));  
    printf("%c \n", *(s + 2));  
    printf("%c \n", *(s + 3));  
    
    ////////////////////////////////////////////////////////////////////////////////// Straings treatment
    char *s1; 
    printf("enter a char :");
    scanf("%s",s1);
    printf("the char you enterd : %s", s1);



    return 0;
}
