#pragma once

#include <filesystem>
#include <string>
#include <string_view>

// path(std::string) and path::string() use the ANSI code page on Windows, not UTF-8.
inline std::filesystem::path PathFromUtf8(std::string_view utf8)
{
    return std::filesystem::path(std::u8string(utf8.begin(), utf8.end()));
}

inline std::string PathToUtf8(const std::filesystem::path& path)
{
    const std::u8string utf8 = path.u8string();
    return std::string(utf8.begin(), utf8.end());
}
