/*
 * XREFs of ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@AEAUActivationData@1@@Z
 * Callers:
 *     ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z
 * Callees:
 *     ?_GetAppForSwitch@CSwitchController@@AEAAJPEBGW4GET_VIEW_FOR_SWITCH_TYPE@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z
 *     ?_PackageActivationArguments@CSwitchController@@AEAAJPEBG00PEAUIUnknown@@W4ACTIVATEOPTIONSINTERNAL@@_NPEAPEAUIDelayedAppActivation@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CSwitchController::_PrepareAppForActivation(
        __int64 a1,
        WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        int a5,
        __int64 a6)
{
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v12; // rcx

  v10 = *(_QWORD *)(a6 + 24);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(a6 + 16));
  CSwitchController::_GetAppForSwitch(a1, (__int64)a2, v10 != 0, *(_QWORD *)(a6 + 8), (void *)(a6 + 16));
  v11 = *(_QWORD *)(a6 + 16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a6 + 24));
  return CSwitchController::_PackageActivationArguments(
           v12,
           a2,
           a3,
           a4,
           *(IUnknown **)(a6 + 48),
           a5,
           v11 == 0,
           (volatile int *)(a6 + 24));
}
