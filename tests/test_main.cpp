#include <cstdlib>
#include <iostream>

int main()
{
    constexpr int expected = 4;
    constexpr int actual = 2 + 2;

    if (actual != expected)
    {
        std::cerr
            << "Test failed: expected "
            << expected
            << ", got "
            << actual
            << '\n';

        return EXIT_FAILURE;
    }

    std::cout << "All tests passed.\n";
    return EXIT_SUCCESS;
}