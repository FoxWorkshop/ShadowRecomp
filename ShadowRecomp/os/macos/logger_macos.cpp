#include <os/logger.h>
#include <os/process.h>

void os::logger::Init()
{
    // stub
}

void os::logger::Log(const std::string_view str, ELogType type, const char* func)
{
    if (!ShouldLog())
        return;

    if (func)
    {
        fmt::println("[{}] {}", func, str);
    }
    else
    {
        fmt::println("{}", str);
    }
    fflush(stdout);
}

void os::logger::LogFile(const std::string_view str, const std::filesystem::path& fileName)
{
    if (!ShouldLog())
        return;

    fmt::println("{} '{}'...", str, fileName.string());
    fflush(stdout);
}
