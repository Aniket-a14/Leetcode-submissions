class Solution {
public:
    int secondHighest(string s) {
        priority_queue<int> pq;
        unordered_set<int> st;

        for (int i = 0; i < s.size(); i++) {
            if (isdigit(s[i])) {
                st.insert(s[i] - '0');
            }
        }

        for (int digit : st) {
            pq.push(digit);
        }

        if (pq.size() < 2) return -1;

        pq.pop();
        return pq.top();
    }
};