/*
 * XREFs of ?_MinLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x18034D538
 * Callers:
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x18034D5A8 (-_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18034D7AC (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18034D788 (-_TryToDismiss@CSplashScreenTimer@@AEAAJXZ.c)
 */

__int64 __fastcall CSplashScreenTimer::_MinLifetimeTimerFired(CSplashScreenTimer *this)
{
  if ( !*((_BYTE *)this + 112) )
  {
    *((_BYTE *)this + 112) = 1;
    CSplashScreenTimer::_TryToDismiss(this);
  }
  return 0LL;
}
