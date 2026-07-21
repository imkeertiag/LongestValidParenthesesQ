#include <bits/stdc++.h>

using namespace std;

// TC: O(n) SC: O(n)

int longestValidParentheses(string s) {
    int cnt = 0, maxans = 0;
    stack<int> st;
    st.push(-1);
    for(int i = 0; i <s.size(); i++){
        if(s[i] == '(') {
            st.push(i); //push open bracket index in stack
        }
        else{
            st.pop();
            if(st.empty()){
                st.push(i); //push close bracket index in stack
            }
            else{
                maxans = max(maxans, i - st.top());
            }
        }
    }
    return maxans;
}

int main(){
    // your code goes here
    string x = ")()())";
    cout << x << " " << longestValidParentheses(x) << endl;
    string y = "((((((()))))))";
    cout << y << " " << longestValidParentheses(y) << endl;
    string z = "()(()";
    cout << z << " " << longestValidParentheses(z) << endl;
}