#pragma once

#include <nlohmann/json.hpp>
#include <filesystem>
#include <string>

class ConfigManager
{
public:
    ConfigManager() = default;
    ~ConfigManager() = default;

    ConfigManager(const ConfigManager&) = delete;
    ConfigManager& operator=(const ConfigManager&) = delete;

    bool Load(const std::filesystem::path& path);

    template <typename T>
    T Get(const std::string& key, T fallback = T()) const;

private:
    nlohmann::json data_;
};
