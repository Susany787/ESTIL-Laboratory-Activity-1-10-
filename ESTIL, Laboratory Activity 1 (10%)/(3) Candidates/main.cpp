#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<vector<int>> results;

void backtrack(vector<int>& candidates, int target, int start, vector<int>& current) {
    if (target == 0) {
        results.push_back(current);
        return;
    }

    for (int i = start; i < candidates.size(); i++) {
        if (candidates[i] > target) break;
        current.push_back(candidates[i]);
        backtrack(candidates, target - candidates[i], i, current);
        current.pop_back();
    }
}

int main() {
    int n;
    cout << "Enter number of candidates: ";
    cin >> n;

    vector<int> candidates(n);
    cout << "Enter the candidates: ";
    for (int i = 0; i < n; i++) {
        cin >> candidates[i];
    }

    int target;
    cout << "Enter the target: ";
    cin >> target;

    sort(candidates.begin(), candidates.end());

    vector<int> current;
    backtrack(candidates, target, 0, current);

    if (results.empty()) {
        cout << "No combination found." << endl;
    } else {
        cout << "Combinations are:" << endl;
        for (auto& combo : results) {
            cout << "{ ";
            for (int num : combo) {
                cout << num << " ";
            }
            cout << "}" << endl;
        }
    }

    return 0;
}