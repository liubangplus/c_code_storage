
int strcmp(char *s, char *t)
{
    int i;
    for(i=0; s[i]==t[i];i++)
    {
        if(s[i]]=='\0')
        {
            return 0;
        }
    }
    return s[i]-t[i];
}

int strcmp(char *s, char *t)
{
    for(;*s==*t;s++;t++)
    {
        if(*s=='\0'){return 0;}
    }
    return *s-*t;
}

#include <stdlib.h>
int max(int a, int b) { return (a > b) ? a : b; }


int findMaximumXOR(int* nums, int numsSize) {

    // int maxOp = 0;
    int temp = 0;
    int pop_len = numsSize;

    long long int maxOp = 0;

    if (pop_len == 1) {
    } else {
        while (pop_len > 0) {
            for (int i = 0; i < pop_len - 1; i++) {
                temp = 0;
                if (nums[i] > nums[i + 1]) {
                    temp = nums[i + 1];
                    nums[i + 1] = nums[i];
                    nums[i] = temp;
                }
            }
            pop_len--;
        }


        //for(int i=0; i<numsSize; i++)
        //{
        //    printf("nums[%d]=%d ", i, nums[i]);
        //}
        //printf("\n");

        for (int i = numsSize-1; i >=1; i--) {
            for (int j = i-1; j >= 0; j--) {
                // printf("nums[%d]=0x%X, nums[%d]=0x%X\n", i, nums[i],j, nums[j]);
                if (nums[j] < maxOp - nums[i]) {
                    break;
                }
                maxOp = max(maxOp, (long long)(nums[i] ^ nums[j]));
                // printf("maxOp=0x%x\n", maxOp);
            }
        }
    }
    return maxOp;
}


class Solution {
private:

    static const int HIGH_BIT = 30;

public:
    int findMaximumXOR(vector<int>& nums) {
        int x = 0;
        for (int k = HIGH_BIT; k >= 0; --k) {
            unordered_set<int> seen;
            for (int num: nums) {

                seen.insert(num >> k);
            }

            int x_next = x * 2 + 1;
            bool found = false;
            for (int num: nums) {
                if (seen.count(x_next ^ (num >> k))) {
                    found = true;
                    break;
                }
            }

            if (found) {
                x = x_next;
            }
            else {
                x = x_next - 1;
            }
        }
        return x;
    }
};




