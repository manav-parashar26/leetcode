class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();
        int  x = 0 , y = n-1;
        vector<int> ans(2,0);
        while(x < y){
            if(numbers[x] + numbers[y] == target){
                ans[0] = x+1;
                ans[1] = y+1;
                break;
            }
            else if(numbers[x] + numbers[y] > target)y--;
            else if(numbers[x] + numbers[y] < target)x++;
        }
        return ans;
    }
};