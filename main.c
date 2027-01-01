#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);
    if (n < 0)
    {
    printf("NG");
    }
    else
    {
    int i;
    long long sum;
    sum = 0;
    for(i = 1; i <= n; i = i+2)
    {
    sum = sum + i;
    }
    printf("%lld",sum);
    }
    return 0;
}
