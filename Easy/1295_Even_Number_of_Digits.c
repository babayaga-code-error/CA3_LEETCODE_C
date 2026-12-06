int findNumbers(int* nums, int numsSize) {
        int count = 0;
    for (int i = 0; i < numsSize; i++) {
        int digits = 0;
        int n = nums[i];
        if (n == 0) {
            digits = 1;
        } else {
            while (n != 0) {
                digits++;
                n /= 10;
            }
        }
        if (digits % 2 == 0) {
            count++;
        }
    }
    return count;
    
}
