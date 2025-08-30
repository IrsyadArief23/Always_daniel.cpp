// Created on: 08-30-2025/12:41:47

#include <bits/stdc++.h>
using namespace std;
#define int long long
#define hoho ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0)

void anim(const string& text, double line_delay, double char_delay, int flag, const string& clr) {
    cout << clr;
    for(char c : text) {
        cout << c << flush;
        this_thread::sleep_for(chrono::duration<double>(char_delay)); // jeda antar huruf
    }
    cout << "\033[0m" << endl;
    this_thread::sleep_for(chrono::duration<double>(line_delay));     // jeda antar baris
}


signed main(){
    hoho;
    vector<string> lyrics = {
        "And I'll be here,",
        "'cause we both know how it goes",
        "I don't want things to change,",
        "I pray they stay the same always",
        "And I don't care if you're",
        "with somebody else",
        "I'll give you time and space,",
        "just know I'm not a phase"
    };
    vector<string> clr = {
        "\033[31m",
        "\033[32m",
        "\033[33m",
        "\033[34m",
        "\033[35m",
        "\033[36m"
    };
    vector<double> spd = {0.08,0.07,0.09,0.08,0.08,0.08,0.08,0.07};
    vector<double> dly = {0.4,0.6,0.6,1.0,0.3,0.6,0.3,0.6};
    cout<<"~~ Always - Daniel Caesar ~~\n";
    for(int i=0;i<(signed)lyrics.size();i++){
        anim(lyrics[i],dly[i],spd[i],0,clr[i%clr.size()]);
    }
}