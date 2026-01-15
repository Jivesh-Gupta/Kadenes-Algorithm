#include<iostream>
#include<climits>
#include<vector>
using namespace std;

int MaxSum(vector<int>& arr, int n){

    int ans = INT_MIN;
    int currSum = 0;

    for(int i=0;i<n;i++){
        currSum += arr[i];
        ans = max(ans,currSum);

        if(currSum < 0){
            currSum = 0;
        }
    }

    return ans;
}

int main(){

    vector<int> arr = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    int n = arr.size();

    int result = MaxSum(arr,n);
    cout<<result<<endl;
}