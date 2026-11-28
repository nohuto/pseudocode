/*
 * XREFs of ??_GCSplashScreenEvents@@EEAAPEAXI@Z @ 0x18034A7A0
 * Callers:
 *     ??_ECSplashScreenEvents@@GCI@EAAPEAXI@Z @ 0x18034A710 (--_ECSplashScreenEvents@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSplashScreenEvents@@EEAA@XZ @ 0x18034A5CC (--1CSplashScreenEvents@@EEAA@XZ.c)
 */

CSplashScreenEvents *__fastcall CSplashScreenEvents::`scalar deleting destructor'(CSplashScreenEvents *this, char a2)
{
  CSplashScreenEvents::~CSplashScreenEvents(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
