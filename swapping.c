#include <stdio.h>

void swap(int *n1, int *n2) {
    int temp = *n1;
    *n1 = *n2;
    *n2 = temp;
}

int main() {
    int a, b;
    printf(" Select First number:-");
    scanf("%d", &a);
     printf(" Select Second number:-");
    scanf("%d", &b);
    
    printf(" Befor the swaping: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf(" After the swaping: a = %d, b = %d\n", a, b);
    return 0;
}
