/*
 * XREFs of ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18034D788
 * Callers:
 *     ?AppReady@CSplashScreenTimer@@UEAAJXZ @ 0x18034CEF0 (-AppReady@CSplashScreenTimer@@UEAAJXZ.c)
 *     ?ApplaunchAnimationCompleted@CSplashScreenTimer@@UEAAJXZ @ 0x18034CF60 (-ApplaunchAnimationCompleted@CSplashScreenTimer@@UEAAJXZ.c)
 *     ?_MinLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x18034D538 (-_MinLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 * Callees:
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18034D3CC (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 */

__int64 __fastcall CSplashScreenTimer::_TryToDismiss(CSplashScreenTimer *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_BYTE *)this + 112) )
  {
    if ( *((_BYTE *)this + 113) )
      return CSplashScreenTimer::_Dismiss(this);
  }
  return result;
}
