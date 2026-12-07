/*
 * XREFs of _SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

void __fastcall SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)(a2 + 72));
}
