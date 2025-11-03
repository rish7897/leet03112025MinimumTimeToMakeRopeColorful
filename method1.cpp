#include<iostream>
#include<vector>
using namespace std;

int minCost(string colors, vector<int>& neededTime) {
    char prev = colors[0];
    int maxi = neededTime[0];
    int sum = maxi;
    int time = 0;
    for(int i = 1; i < colors.size(); i++){
        char curr = colors[i];
        if(curr == prev){
            sum += neededTime[i];
            maxi = max(maxi, neededTime[i]);
        }else{
            time += (sum - maxi);
            prev = curr;
            sum = neededTime[i];
            maxi = sum;
        }
    }
    time += (sum - maxi);
    return time;
}