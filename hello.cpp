#include <nane_plugin.h>

namespace {
int start(const NanePluginHost* host) {
    if (!host || host->abi != 1) return 0;
    host->log(host->editor ? "Hello " HELLO_VERSION " from the Nane editor"
                           : "Hello " HELLO_VERSION " from the Nane runtime");
    return 1;
}

const NanePluginV1 plugin{"hello", HELLO_VERSION, start, nullptr, nullptr, nullptr};
}

extern "C" const NanePluginV1* nane_plugin_v1() {
    return &plugin;
}
