#include <stdio.h>
#include "../target/include/cbindgen_test.h"

int main() {
    int a = 10, b = 5;
    printf("add_numbers(%d, %d) = %d\n", a, b, add_numbers(a, b));
    printf("square_number(%d) = %d\n", a, square_number(a));
    return 0;
}