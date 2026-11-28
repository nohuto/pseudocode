/*
 * XREFs of ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBG00KPEAUActivationData@1@@Z @ 0x18004FD90
 * Callers:
 *     ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x1800503D0 (-SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z.c)
 * Callees:
 *     ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBGPEAUActivationData@1@@Z @ 0x18004FC98 (-_PrepareAppForActivation@CSwitchController@@AEAAJPEBGPEAUActivationData@1@@Z.c)
 *     ?_PackageActivationArguments@CSwitchController@@AEAAJPEBG00K_NPEAPEAUIDelayedAppActivation@@@Z @ 0x18004FE1C (-_PackageActivationArguments@CSwitchController@@AEAAJPEBG00K_NPEAPEAUIDelayedAppActivation@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

int __fastcall CSwitchController::_PrepareAppForActivation(
        IUnknown **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct IDelayedAppActivation **a6)
{
  int result; // eax
  bool v10; // di
  CSwitchController *v11; // rcx

  result = CSwitchController::_PrepareAppForActivation(this, a2, (struct CSwitchController::ActivationData *)a6);
  if ( result >= 0 )
  {
    v10 = a6[3] == 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a6 + 4);
    return CSwitchController::_PackageActivationArguments(v11, a2, a3, a4, a5, v10, a6 + 4);
  }
  return result;
}
