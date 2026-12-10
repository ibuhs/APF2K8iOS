// Windowed macOS host for the same translated code, for testing without a phone.

#include <rex/app/title_app.h>

#include "generated/default/apf2k8_init.h"

class Apf2k8App : public rex::app::TitleApp {
 public:
  Apf2k8App() : TitleApp("apf2k8", kPPCImageConfig) {}
};

REX_TITLE_APP(Apf2k8App)
