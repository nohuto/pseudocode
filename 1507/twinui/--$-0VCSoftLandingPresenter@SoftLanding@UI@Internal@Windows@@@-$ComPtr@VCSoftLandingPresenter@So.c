/*
 * XREFs of ??$?0VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@?$ComPtr@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@PEAVCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@Z @ 0x1804AEDC0
 * Callers:
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1804B0388 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1030 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

volatile int **__fastcall Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>(
        volatile int **a1,
        volatile int *a2)
{
  volatile int **v2; // r10

  *a1 = a2;
  v2 = a1;
  if ( a2 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a2 + 11), a2);
  return v2;
}
