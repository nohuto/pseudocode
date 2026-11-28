/*
 * XREFs of _CSplashScreenTimer::_Dismiss_::_1_::dtor$0 @ 0x180164C1A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplashScreenTimer::_Dismiss_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<ISplashScreen>::~ComPtr<ISplashScreen>(a2 + 64);
}
