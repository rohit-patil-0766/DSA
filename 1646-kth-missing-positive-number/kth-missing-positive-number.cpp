class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int n = arr.size();
        int low = 0;
        int high = n - 1;

        while(low <= high){
            int mid = (low + high) / 2;

            int missing = arr[mid] - (mid + 1); // finds no. of missing element

            if(missing < k){
                low = mid + 1;
            }
            else if(missing >= k){
                high = mid - 1;
            }
        }
        return low + k;
    }
};