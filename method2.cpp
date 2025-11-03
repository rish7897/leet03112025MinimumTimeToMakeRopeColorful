#include<iostream>
#include<vector>
using namespace std;

int minCost(string colors, vector<int>& neededTime) {
    int time = 0;
    for(int i = 0; i < colors.size();){
        int maxi = neededTime[i];
        int sum = maxi;
        i++;
        while(colors[i] == colors[i - 1]){
            sum += neededTime[i];
            maxi = max(maxi, neededTime[i]);
            i++;
        }
        time += (sum - maxi);
    }
    return time;
}