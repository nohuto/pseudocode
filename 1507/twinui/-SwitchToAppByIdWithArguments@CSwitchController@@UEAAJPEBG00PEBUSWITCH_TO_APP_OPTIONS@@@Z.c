/*
 * XREFs of ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x1800503D0
 * Callers:
 *     <none>
 * Callees:
 *     ?FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x18000F054 (-FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 *     ?_CheckSmartRestart@CSwitchController@@AEAAXPEBG@Z @ 0x18004F9CC (-_CheckSmartRestart@CSwitchController@@AEAAXPEBG@Z.c)
 *     ?_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x18004FA08 (-_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x18004FA44 (-_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBG00KPEAUActivationData@1@@Z @ 0x18004FD90 (-_PrepareAppForActivation@CSwitchController@@AEAAJPEBG00KPEAUActivationData@1@@Z.c)
 *     ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEBGPEAPEAU2@@Z @ 0x18005008C (-_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATI.c)
 *     ?RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBG@Z @ 0x180050950 (-RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBG@Z.c)
 *     ?BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z @ 0x1800518A8 (-BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z.c)
 *     ??1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ @ 0x1800518D0 (--1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ.c)
 *     Template_zzzq @ 0x1800518F4 (Template_zzzq.c)
 *     ??1ActivationData@CSwitchController@@QEAA@XZ @ 0x1800519FC (--1ActivationData@CSwitchController@@QEAA@XZ.c)
 *     Template_zzz @ 0x180051A34 (Template_zzz.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSwitchController::SwitchToAppByIdWithArguments(
        CActivationLayoutPreferences **this,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        unsigned __int16 *a4,
        const struct SWITCH_TO_APP_OPTIONS *a5)
{
  const WCHAR *v5; // r12
  unsigned __int16 *v6; // rdi
  const WCHAR *v10; // r9
  int v11; // edx
  int v12; // ecx
  int MonitorForAppSwitchWithPreference; // esi
  CActivationLayoutPreferences *v14; // rdi
  int (*v15)(CActivationLayoutPreferences *__hidden, const unsigned __int16 *); // rsi
  const struct SWITCH_TO_APP_OPTIONS *v16; // rdi
  struct IImmersiveApplication **v18; // r9
  __int64 v20; // [rsp+30h] [rbp-40h] BYREF
  struct IDelayedAppActivation *v21; // [rsp+38h] [rbp-38h] BYREF
  int v22; // [rsp+40h] [rbp-30h]
  __int128 v23; // [rsp+48h] [rbp-28h] BYREF
  HWND__ v24[4]; // [rsp+58h] [rbp-18h] BYREF
  __int16 v25; // [rsp+68h] [rbp-8h]
  void *ppvOut; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int16 *v27; // [rsp+C8h] [rbp+58h]

  v27 = a4;
  v5 = &pszStr1;
  v6 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x800) != 0 )
  {
    v10 = &pszStr1;
    if ( a3 )
      v10 = a3;
    Template_zzz(this, &SwitchToAppByIdWithArguments_Start, a2, v10, a4);
  }
  v20 = 0LL;
  MonitorForAppSwitchWithPreference = CSwitchController::CDetectSwitchReentrancy::BeginSwitchToApp(
                                        (CSwitchController::CDetectSwitchReentrancy *)&v20,
                                        (struct CSwitchController *)(this - 8));
  if ( MonitorForAppSwitchWithPreference >= 0 )
  {
    v14 = this[4];
    v15 = *(int (**)(CActivationLayoutPreferences *__hidden, const unsigned __int16 *))(*(_QWORD *)v14 + 56LL);
    if ( v15 == CActivationLayoutPreferences::RevokePendingLaunchByTargetId )
      CActivationLayoutPreferences::RevokePendingLaunchByTargetId(v14, a2);
    else
      ((void (__fastcall *)(CActivationLayoutPreferences *, const unsigned __int16 *))v15)(this[4], a2);
    v16 = a5;
    v25 = 0;
    v23 = 0LL;
    v21 = (struct IDelayedAppActivation *)*((_QWORD *)a5 + 2);
    v22 = *((_DWORD *)a5 + 6);
    *(_OWORD *)&v24[0].unused = 0LL;
    if ( *((_QWORD *)a5 + 4) )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24[2]);
      CallerIdentity::FindApplication(*(this - 7), *((struct IUnknown **)v16 + 4), &v24[2].unused, v18);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    MonitorForAppSwitchWithPreference = CSwitchController::_GetMonitorForAppSwitchWithPreference(
                                          (CSwitchController *)(this - 8),
                                          *(_BYTE **)v16,
                                          *((_DWORD *)v16 + 2),
                                          a2,
                                          (struct IImmersiveMonitor **)&v23);
    if ( MonitorForAppSwitchWithPreference >= 0 )
    {
      MonitorForAppSwitchWithPreference = CSwitchController::_PrepareAppForActivation(
                                            (IUnknown **)this - 8,
                                            a2,
                                            (const unsigned __int16 *)a3,
                                            v27,
                                            *((_DWORD *)v16 + 3),
                                            &v21);
      if ( MonitorForAppSwitchWithPreference >= 0 )
      {
        CSwitchController::_CheckSmartRestart((CSwitchController *)(this - 8), a2);
        MonitorForAppSwitchWithPreference = CSwitchController::_SwitchToApp(
                                              (IUnknown **)this - 8,
                                              (struct CSwitchController::ActivationData *)&v21);
        if ( MonitorForAppSwitchWithPreference >= 0 )
          MonitorForAppSwitchWithPreference = CSwitchController::_LaunchApp(
                                                (CSwitchController *)(this - 8),
                                                (struct CSwitchController::ActivationData *)&v21);
      }
    }
    if ( HIBYTE(v25) )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
      MonitorForAppSwitchWithPreference = IUnknown_QueryService(
                                            (IUnknown *)*(this - 7),
                                            &IID_IImmersiveApplicationManager,
                                            &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
                                            &ppvOut);
      if ( MonitorForAppSwitchWithPreference >= 0 )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 96LL))(ppvOut, *((_QWORD *)&v23 + 1));
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
    }
    CSwitchController::ActivationData::~ActivationData((CSwitchController::ActivationData *)&v21);
    v6 = v27;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x800) != 0 )
  {
    if ( a3 )
      LODWORD(v5) = (_DWORD)a3;
    Template_zzzq(v12, v11, (_DWORD)a2, (_DWORD)v5, (__int64)v6, MonitorForAppSwitchWithPreference);
  }
  CSwitchController::CDetectSwitchReentrancy::~CDetectSwitchReentrancy((CSwitchController::CDetectSwitchReentrancy *)&v20);
  return (unsigned int)MonitorForAppSwitchWithPreference;
}
