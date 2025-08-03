#include <stdio.h>
int main()
{
    int i, n;
    printf("enter a number \n");
    scanf("%d", &n);
    for (i = 1; i <= 10; i++)
    {
        
        printf("%d x %d = %d\n", n, i, n * i);
    
       if (n == 8 && i == 8)
        {
            break;
        }
    }
    return 0;
}