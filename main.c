#include <stdio.h>

int main(void)
{
   
    char (*arr)[3];

    char tmp1[3] = { 'b', 'l', 'o' };
    char tmp2[3] = { 'c', 'k', '\0' };    
    char tmp3[5] = { 'd', 'm', 'a', 's', 'k' }; 

    printf("tmp1[3]의 주소 : %p\n", (void*)tmp1);
    printf("tmp2[3]의 주소 : %p\n", (void*)tmp2);
    printf("tmp3[5]의 주소 : %p\n", (void*)tmp3);

    printf("\n\n");

    
    arr = &tmp1;
    printf("arr의 주소 : %p\t 문자열 : ", (void*)arr);

    
    for (int i = 0; i < (int)sizeof(*arr); i++)
    {
        printf("%c", (*arr)[i]);
    }
    printf("\n");

    
    arr = &tmp2;
    printf("arr의 주소 : %p\t 문자열 : ", (void*)arr);

    for (int i = 0; i < (int)sizeof(*arr); i++)
    {
        printf("%c", (*arr)[i]);
    }
    printf("\n");

    

    return 0;
}