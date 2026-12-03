if(CMAKE_VERSION VERSION_GREATER_EQUAL "4.5")
    # This diagnostic is disabled by default, but -Werror=author enables it.
    set(cmake_warning_options "-Werror=author -Wno-non-target-directive")
elseif(CMAKE_VERSION VERSION_GREATER_EQUAL "4.4")
    set(cmake_warning_options "-Werror=author")
else()
    set(cmake_warning_options "-Werror=dev")
endif()

file(APPEND "$ENV{GITHUB_OUTPUT}" "options=${cmake_warning_options}\n")
