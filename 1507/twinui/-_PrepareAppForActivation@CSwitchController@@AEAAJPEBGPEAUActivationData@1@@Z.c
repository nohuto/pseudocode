/*
 * XREFs of ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBGPEAUActivationData@1@@Z @ 0x18004FC98
 * Callers:
 *     ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBG00KPEAUActivationData@1@@Z @ 0x18004FD90 (-_PrepareAppForActivation@CSwitchController@@AEAAJPEBG00KPEAUActivationData@1@@Z.c)
 *     ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBGPEAUISwitchToAppCallback@@KPEAUActivationData@1@@Z @ 0x1801DEEB4 (-_PrepareAppForActivation@CSwitchController@@AEAAJPEBGPEAUISwitchToAppCallback@@KPEAUActivationD.c)
 * Callees:
 *     ?_GetAppForSwitch@CSwitchController@@AEAAJPEBGPEAUActivationData@1@@Z @ 0x18004FC28 (-_GetAppForSwitch@CSwitchController@@AEAAJPEBGPEAUActivationData@1@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSwitchController::_PrepareAppForActivation(
        IUnknown **this,
        const unsigned __int16 *a2,
        struct CSwitchController::ActivationData *a3)
{
  HRESULT AppForSwitch; // ebx
  void *v7; // rdi
  int v8; // eax
  _QWORD v10[5]; // [rsp+30h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+78h] [rbp+20h] BYREF

  AppForSwitch = CSwitchController::_GetAppForSwitch((CSwitchController *)this, a2, a3);
  if ( AppForSwitch < 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
    AppForSwitch = IUnknown_QueryService(
                     this[1],
                     &IID_IImmersiveApplicationManager,
                     &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
                     &ppvOut);
    if ( AppForSwitch >= 0 )
    {
      v7 = ppvOut;
      v10[0] = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v10);
      v8 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, __int64, _QWORD, _QWORD *))(*(_QWORD *)v7 + 88LL))(
             v7,
             a2,
             1LL,
             0LL,
             v10);
      AppForSwitch = v8;
      if ( v8 < 0 )
      {
        if ( v8 == -2147221165 )
          AppForSwitch = 0;
      }
      else
      {
        *((_BYTE *)a3 + 49) = 1;
        AppForSwitch = CSwitchController::_GetAppForSwitch((CSwitchController *)this, a2, a3);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v10);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  }
  return (unsigned int)AppForSwitch;
}
