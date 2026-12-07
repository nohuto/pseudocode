/*
 * XREFs of ??_GCSplashScreenTimer@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECSplashScreenTimer@@GBA@EAAPEAXI@Z
 * Callees:
 *     ??1CSplashScreenTimer@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSplashScreenTimer *__fastcall CSplashScreenTimer::`scalar deleting destructor'(CSplashScreenTimer *this, char a2)
{
  CSplashScreenTimer::~CSplashScreenTimer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x98);
  }
  return this;
}
