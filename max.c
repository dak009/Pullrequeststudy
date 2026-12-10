#include <stdio.h>

int main(void) {
    int nums[5] = {3, 17, 8, 25, 11};
    int max = nums[0];

    for (int i = 1; i < 5; i++) {
        if (nums[i] > max) {
            max = nums[i];
        }
    }

    printf("Max value = %d\n", max);
    return 0;
}
