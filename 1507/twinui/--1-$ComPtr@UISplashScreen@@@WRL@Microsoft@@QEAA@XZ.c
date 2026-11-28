/*
 * XREFs of ??1?$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BC97C
 * Callers:
 *     _CSplashScreenTimer::_ShowTimerFired_::_1_::dtor$0 @ 0x180164C08 (_CSplashScreenTimer--_ShowTimerFired_--_1_--dtor$0.c)
 *     _CSplashScreenTimer::_Dismiss_::_1_::dtor$0 @ 0x180164C1A (_CSplashScreenTimer--_Dismiss_--_1_--dtor$0.c)
 *     _CSplashScreenTimer::_CSplashScreenTimer_::_1_::dtor$2 @ 0x180164C48 (_CSplashScreenTimer--_CSplashScreenTimer_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ISplashScreen>::~ComPtr<ISplashScreen>(
        CImmersiveSplashScreen **a1,
        volatile int *a2)
{
  return Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease(a1, a2);
}
