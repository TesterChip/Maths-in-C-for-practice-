#include <stdio.h>
#include <cs50.h>

int main(void) {

    int x = get_int("Enter the value of x: ");
    int y = get_int("Enter the value of y: ");
    if (x < y)
    {
        printf("x is less than y\n");
    }
    else if (x == y){
        printf("x is equal to y\n");
    }
    else{
        printf("x is greater than y\n");
    }
    int value = x + y;
    printf("%i\n", value);
}
