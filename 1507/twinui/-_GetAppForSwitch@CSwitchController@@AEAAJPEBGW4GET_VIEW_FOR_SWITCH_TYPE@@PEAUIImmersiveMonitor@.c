/*
 * XREFs of ?_GetAppForSwitch@CSwitchController@@AEAAJPEBGW4GET_VIEW_FOR_SWITCH_TYPE@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x18004FB74
 * Callers:
 *     ?_GetAppForSwitch@CSwitchController@@AEAAJPEBGPEAUActivationData@1@@Z @ 0x18004FC28 (-_GetAppForSwitch@CSwitchController@@AEAAJPEBGPEAUActivationData@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSwitchController::_GetAppForSwitch(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        void *ppvOut)
{
  _QWORD *v5; // rsi
  HRESULT v10; // ebx

  v5 = ppvOut;
  ppvOut = 0LL;
  *v5 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  v10 = IUnknown_QueryService(
          *(IUnknown **)(a1 + 8),
          &IID_IAppViewManager,
          &GUID_24fdf66c_aad4_4512_b94b_3480c0ffee84,
          &ppvOut);
  if ( v10 >= 0 )
    v10 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, __int64, _QWORD *))(*(_QWORD *)ppvOut + 56LL))(
            ppvOut,
            a3,
            a2,
            a4,
            v5);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  return (unsigned int)v10;
}
