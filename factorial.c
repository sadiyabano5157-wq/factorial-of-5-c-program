#include<stdio.h>

int main()
{
    int i, fact = 1;
    int n = 5;

    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
        printf("fact %d = %d\n", i, fact);
    }

    printf("total factorial number = %d\n", fact);

    return 0;
}
