#include <print>
#include <string_view>

int main() {
    // ===== Compiler =====
#if defined(__clang__)
    std::println("Compiler        : Clang");
    std::println("Compiler version: {}.{}.{}",
                 __clang_major__,
                 __clang_minor__,
                 __clang_patchlevel__);
#elif defined(__GNUC__)
    std::println("Compiler        : GCC");
    std::println("Compiler version: {}.{}.{}",
                 __GNUC__,
                 __GNUC_MINOR__,
                 __GNUC_PATCHLEVEL__);
#elif defined(_MSC_VER)
    std::println("Compiler        : MSVC");
    std::println("Compiler version: {}", _MSC_VER);
#else
    std::println("Compiler        : Unknown");
#endif

    // ===== C++ Standard Library =====
#if defined(_LIBCPP_VERSION)
    std::println("Std library     : libc++");
    std::println("Library version : {}", _LIBCPP_VERSION);
#elif defined(__GLIBCXX__)
    std::println("Std library     : libstdc++");
    std::println("Library version : {}", __GLIBCXX__);
#elif defined(_MSVC_STL_VERSION)
    std::println("Std library     : MSVC STL");
    std::println("Library version : {}", _MSVC_STL_VERSION);
#else
    std::println("Std library     : Unknown");
#endif

    // ===== C++ language version =====
    std::println("C++ standard    : {}", __cplusplus);

#if __cplusplus >= 202302L
    std::println("Detected        : C++23");
#elif __cplusplus >= 202002L
    std::println("Detected        : C++20");
#elif __cplusplus >= 201703L
    std::println("Detected        : C++17");
#endif

    // ===== ABI (rất hay dùng khi debug) =====
#if defined(_GLIBCXX_USE_CXX11_ABI)
    std::println("libstdc++ ABI   : {}", _GLIBCXX_USE_CXX11_ABI);
#endif

    return 0;
}