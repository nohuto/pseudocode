/*
 * XREFs of _CSplashScreenTimer::_CSplashScreenTimer_::_1_::dtor$3 @ 0x180164C58
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplashScreenTimer::_CSplashScreenTimer_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<ISplashScreenUI>::~ComPtr<ISplashScreenUI>(*(_QWORD *)(a2 + 64) + 48LL);
}
