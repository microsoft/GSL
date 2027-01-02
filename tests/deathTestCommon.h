#pragma once
#include <gsl/assert>

constexpr char deathstring[] = "Expected Death";
constexpr char failed_set_terminate_deathstring[] = ".*";

// This prevents a failed call to set_terminate from failing the test suite.
constexpr const char* GetExpectedDeathString(std::terminate_handler handle)
{
    return handle ? deathstring : failed_set_terminate_deathstring;
}

#if defined(__clang__) && (__clang_major__ >= 23)
#define GSL_LIFETIMEBOUND [[clang::lifetimebound]]
#else
#define GSL_LIFETIMEBOUND
#endif // defined(__clang__) && (__clang_major__ >= 23)
