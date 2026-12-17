#include <iostream>
#include <vector>
#include <algorithm>

int main()
{
  int n, m, sum = 0;
  std::vector<int> nbs;

  std::cin >> n;
  std::cin >> m;

  for (int i = 0; i < n; i++)
  {
    int nb;
    std::cin >> nb;

    nbs.push_back(nb);
  }

  sort(nbs.begin(), nbs.end());

  for (int i = 0; i < m; i++)
  {
    if (nbs[i] < 0)
    {
      sum += nbs[i] * -1;
    }
  }

  std::cout << sum << "\n";

  return 0;
}