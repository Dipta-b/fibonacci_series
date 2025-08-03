#include <stdio.h>

int fibonacci(int i)
{
    if (i == 0 || i == 1)
    {
        return i;
    }
    else
    {
        return fibonacci(i - 1) + fibonacci(i - 2);
    }
}

int main()
{
    int n;
    printf("Enter your range: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        int result = fibonacci(i);
        printf("%d ", result);
    }

    return 0;
}
