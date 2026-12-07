/*
 * XREFs of ?ApplaunchAnimationCompleted@CSplashScreenTimer@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ
 */

__int64 __fastcall CSplashScreenTimer::ApplaunchAnimationCompleted(CSplashScreenTimer *this)
{
  CSplashScreenTimer *v1; // rcx

  v1 = (CSplashScreenTimer *)((char *)this - 16);
  *((_BYTE *)v1 + 112) = 1;
  return CSplashScreenTimer::_TryToDismiss(v1);
}
