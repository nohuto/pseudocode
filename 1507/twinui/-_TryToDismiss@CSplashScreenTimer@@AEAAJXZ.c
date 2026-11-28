/*
 * XREFs of ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ @ 0x180014248
 * Callers:
 *     ?AppReady@CSplashScreenTimer@@UEAAJXZ @ 0x1800140C0 (-AppReady@CSplashScreenTimer@@UEAAJXZ.c)
 *     ?_MinLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x180014478 (-_MinLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?ApplaunchAnimationCompleted@CSplashScreenTimer@@UEAAJXZ @ 0x1804B94D0 (-ApplaunchAnimationCompleted@CSplashScreenTimer@@UEAAJXZ.c)
 * Callees:
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18001461C (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 */

__int64 __fastcall CSplashScreenTimer::_TryToDismiss(CSplashScreenTimer *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_BYTE *)this + 72) )
  {
    if ( *((_BYTE *)this + 73) )
      return CSplashScreenTimer::_Dismiss(this);
  }
  return result;
}
