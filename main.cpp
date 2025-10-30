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

  ll c, d;
  while (true) {
    cin >> c >> d;
    if (c == 0 && d == 0) break;

    const auto& p1 = 30 * c + 40 * d;
    const auto& p2 = 35 * c + 30 * d;
    const auto& p3 = 40 * c + 20 * d;

    const auto& ans = min({p1, p2, p3});
    cout << ans << '\n';
  }

  return 0;
}
