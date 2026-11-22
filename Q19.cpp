#include <iostream>
#include <vector>
#include <utility>

using namespace std;

void reverseRange(vector<int>& nums, int left, int right) {
    while (left < right) {
        swap(nums[left], nums[right]);
        ++left;
        --right;
    }
}

void rotateRight(vector<int>& nums, int k) {
    int n = static_cast<int>(nums.size());
    if (n == 0) {
        return;
    }
    k %= n;
    if (k == 0) {
        return;
        
    }
    reverseRange(nums, 0, n - 1);
    reverseRange(nums, 0, k - 1);
    reverseRange(nums, k, n - 1);
}
int main() {
    vector<int> nums = {1, 2, 3, 4, 5, 6, 7};
    int k = 3;
    rotateRight(nums, k);
    for (int x : nums) {
        cout << x << " ";
    }
    return 0;
}