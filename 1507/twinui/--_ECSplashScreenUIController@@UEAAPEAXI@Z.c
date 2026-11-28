/*
 * XREFs of ??_ECSplashScreenUIController@@UEAAPEAXI@Z @ 0x180014BF0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISplashScreenUI@@U?$InterfaceList@UIDuiElementProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001F190 (-Release@-$RuntimeClass@U-$InterfaceList@UISplashScreenUI@@U-$InterfaceList@UIDuiElementProvider.c)
 *     ??_ECSplashScreenUIController@@WBI@EAAPEAXI@Z @ 0x18015E820 (--_ECSplashScreenUIController@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSplashScreenUIController@@UEAA@XZ @ 0x180014D98 (--1CSplashScreenUIController@@UEAA@XZ.c)
 */

CSplashScreenUIController *__fastcall CSplashScreenUIController::`vector deleting destructor'(
        CSplashScreenUIController *this,
        char a2)
{
  CSplashScreenUIController::~CSplashScreenUIController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
