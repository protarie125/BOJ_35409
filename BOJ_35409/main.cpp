#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  ll H, M;
  cin >> H >> M;

  ll t = H * 60 + M;

  vl lst_min{6 * 60 + 30,  9 * 60 + 50,  10 * 60 + 50, 11 * 60 + 50,
             12 * 60 + 50, 14 * 60 + 40, 15 * 60 + 40, 16 * 60 + 40};
  vl lst_max{9 * 60 + 0,   10 * 60 + 0,  11 * 60 + 0,  12 * 60 + 0,
             13 * 60 + 50, 14 * 60 + 50, 15 * 60 + 50, 22 * 60 + 50};

  for (auto i = 0; i < 8; ++i) {
    const auto& a = lst_min[i];
    const auto& b = lst_max[i];
    if (a <= t && t <= b) {
      cout << "Yes";
      return 0;
    }
  }

  cout << "No";
  return 0;
}
