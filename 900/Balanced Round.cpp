#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

int main()
{
  int t;
  std::vector<int> res;

  std::cin >> t;

  for (int i = 0; i < t; i++)
  {
    int n, k, max = 0;
    std::vector<int> nbs;

    std::cin >> n;
    std::cin >> k;

    for (int j = 0; j < n; j++)
    {
      int nb;
      std::cin >> nb;

      nbs.push_back(nb);
    }

    sort(nbs.begin(), nbs.end());

    int counter = 1;

    for (int a = 0; a < n - 1; a++)
    {
      int diff = std::abs(nbs[a] - nbs[a + 1]);

      if (diff > k)
      {
        if (counter > max)
        {
          max = counter;
        }

        counter = 1;
      }
      else
      {
        counter++;
      }
    }

    if (counter > max)
    {
      max = counter;
    }

    res.push_back(n - max);
  }

  for (int i = 0; i < t; i++)
  {
    std::cout << res[i] << "\n";
  }

  return 0;
}
