// SynTHBloK-Resonator: registers this plugin's modules.
#include "plugin.hpp"

Plugin* pluginInstance;

extern Model* modelSynTHBloKFilter;

void init(Plugin* p) {
    pluginInstance = p;
    p->addModel(modelSynTHBloKFilter);
}
