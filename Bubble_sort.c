#include <stdio.h>

void main()
{
    int n, i, j, temp, a[100];
    printf("Enter number: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++){
        printf("Enter element %d: ",i);
        scanf("%d", &a[i]);
    }

    for(i = 1; i <= n - 1; i++){
        for(j = 1; j <= n - i; j++){
            if(a[j] > a[j + 1]){
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    printf("\nSorted elements are:\n");

    for(i = 1; i <= n; i++){
        printf("%5d", a[i]);
    }
}
