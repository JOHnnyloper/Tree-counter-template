#ifndef TREE_TEMPLATE_HPP
#define TREE_TEMPLATE_HPP
#include <bits/stdc++.h>
using namespace std;

// ===================== Tree Template =====================
struct Cay {
    int n;
    vector<vector<int>> ke;
    vector<int> cha, bac, chieu_sau;
    Cay(int n_=0) { init(n_); }
    void init(int n_) {
        n = n_;
        ke.assign(n+1, {});
        cha.assign(n+1, 0);
        bac.assign(n+1, 0);
        chieu_sau.assign(n+1, 0);
    }

    void themCanh(int u, int v) {
        ke[u].push_back(v);
        ke[v].push_back(u);
    }

    void dfs(int u, int p=0) {
        cha[u] = p;
        chieu_sau[u] = (p ? chieu_sau[p] + 1 : 0);
        for (int v : ke[u]) {
            if (v == p) continue;
            dfs(v, u);
        }
    }

    int timBac(int u) {
        if (bac[u]) return bac[u];
        for (int v : ke[u]) {
            if (v == cha[u]) continue;
            bac[u] = max(bac[u], timBac(v) + 1);
        }
        return bac[u];
    }

    void inCay() {
        for (int i = 1; i <= n; ++i) {
            cout << "Node " << i << ": ";
            for (int v : ke[i]) cout << v << ' ';
            cout << '\n';
        }
    }
};
#endif
