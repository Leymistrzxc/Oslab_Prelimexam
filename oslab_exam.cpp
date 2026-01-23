#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>
#include <numeric>

using namespace std;

struct Process {
    int id;
    int arrivalTime;
    int burstTime;
    int completionTime;
    int waitingTime;
    int turnaroundTime;
};
float calculateAverage(const vector<int>& times) {
    if (times.empty()) return 0;
    return accumulate(times.begin(), times.end(), 0.0) / times.size();
}
