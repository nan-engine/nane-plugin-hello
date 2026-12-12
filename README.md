# Hello for Nane

A minimal Windows x64 project plugin for the Nane project plugin host (ABI 1).
It logs a greeting at startup and leaves the scene untouched.

- `v1.0.0` requires exactly Nane 0.1.5 and logs the same message in both hosts.
- `v1.1.0` accepts Nane >=0.1.5 and <0.2.0 and identifies the editor or runtime in its greeting.

In Launcher, select a project and open **Plugins**. In the editor use **File → Project plugins**.
Choose **Hello** from the registry or enter `https://github.com/nan-engine/nane-plugin-hello`.
Select a tag, add the package, build it and enable it. Restart the editor or start the game.
Look for `[plugin]` in stderr. Disable the plugin to keep it installed without loading it.

The build needs Git, CMake 3.22+ and Visual Studio 2022 with Desktop development with C++.
The host supplies `nane_plugin.h` through `NANE_PLUGIN_SDK`. The DLL exports `nane_plugin_v1`.
Keep callbacks on the host thread, do not throw across the ABI, and release resources in
the stop callback. Only build and enable trusted code, including dependencies.
