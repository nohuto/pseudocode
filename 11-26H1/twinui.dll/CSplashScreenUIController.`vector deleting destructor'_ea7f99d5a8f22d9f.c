/*
 * XREFs of ??_ECSplashScreenUIController@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECSplashScreenUIController@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1CSplashScreenUIController@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSplashScreenUIController *__fastcall CSplashScreenUIController::`vector deleting destructor'(
        CSplashScreenUIController *this,
        char a2)
{
  CSplashScreenUIController::~CSplashScreenUIController(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xB8);
  }
  return this;
}
