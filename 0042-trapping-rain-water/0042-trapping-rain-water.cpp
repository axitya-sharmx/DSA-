class Solution {
public:
    int trap(vector<int>& arr) {
        int n = arr.size();

        int left = 0;
        int right = n - 1;

        int total = 0;
        int leftmax = 0;
        int rightmax = 0;

        while (left < right) {

            if (arr[left] < arr[right]) {

                if (arr[left] >= leftmax) {
                    leftmax = arr[left];
                } else {
                    total += leftmax - arr[left];
                }

                left++;
            }

            else {

                if (arr[right] >= rightmax) {
                    rightmax = arr[right];
                } else {
                    total += rightmax - arr[right];
                }

                right--;
            }
        }

        return total;
    }
};
