/*
 * XREFs of _SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual_::_1_::dtor$7 @ 0x18056C1A2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::~ComPtr<Windows::Internal::IComPoolTask>(
           (Windows::Internal::ComTaskPool::CRemoteTask **)(a2 + 72),
           (volatile int *)a2);
}
