/*
 * XREFs of ?InternalAddRef@?$ComPtr@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@IEBAXXZ
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLANDING_CREATIVE@2345@PEAUICourtesyEngine@2345@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@$$QEAPEAUSOFTLANDING_CREATIVE@4567@$$QEAPEAUICourtesyEngine@4567@AEAK@Z
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z
 *     _lambda_6aea20c2a354433a4a851e4dcd1f7903_::_lambda_6aea20c2a354433a4a851e4dcd1f7903_
 *     CreationThreadDispatcher::RunAsync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>::InternalAddRef(
        __int64 *a1,
        volatile int *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    return Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v2 + 44), a2);
  }
  return result;
}
