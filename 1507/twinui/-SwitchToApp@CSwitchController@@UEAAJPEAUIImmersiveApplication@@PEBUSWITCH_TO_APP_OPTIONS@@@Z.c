/*
 * XREFs of ?SwitchToApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x1801DE8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x18000F054 (-FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 *     ?_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x18004FA08 (-_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x18004FA44 (-_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z @ 0x1800518A8 (-BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z.c)
 *     ??1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ @ 0x1800518D0 (--1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ.c)
 *     ??1ActivationData@CSwitchController@@QEAA@XZ @ 0x1800519FC (--1ActivationData@CSwitchController@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z @ 0x1800BF0A0 (--4-$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CheckSmartRestart@CSwitchController@@AEAAXPEAUIImmersiveApplication@@@Z @ 0x1801DEBD0 (-_CheckSmartRestart@CSwitchController@@AEAAXPEAUIImmersiveApplication@@@Z.c)
 *     ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x1801DEDEC (-_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonito_ea_1801DEDEC.c)
 */

__int64 __fastcall CSwitchController::SwitchToApp(
        CSwitchController *this,
        struct IImmersiveApplication *a2,
        const struct SWITCH_TO_APP_OPTIONS *a3)
{
  CSwitchController *v3; // rsi
  int MonitorForAppSwitchWithPreference; // ebx
  int v8; // eax
  bool v9; // zf
  struct IImmersiveApplication **v10; // r9
  int v12; // [rsp+30h] [rbp-40h] BYREF
  int v13; // [rsp+34h] [rbp-3Ch]
  int v14; // [rsp+38h] [rbp-38h]
  __int128 v15; // [rsp+40h] [rbp-30h] BYREF
  HWND__ v16[4]; // [rsp+50h] [rbp-20h] BYREF
  __int16 v17; // [rsp+60h] [rbp-10h]
  __int64 v18; // [rsp+A0h] [rbp+30h] BYREF

  v18 = 0LL;
  v3 = (CSwitchController *)((char *)this - 64);
  MonitorForAppSwitchWithPreference = CSwitchController::CDetectSwitchReentrancy::BeginSwitchToApp(
                                        (CSwitchController::CDetectSwitchReentrancy *)&v18,
                                        (CSwitchController *)((char *)this - 64));
  if ( MonitorForAppSwitchWithPreference >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, struct IImmersiveApplication *))(**((_QWORD **)this + 4) + 48LL))(
      *((_QWORD *)this + 4),
      a2);
    v8 = *((_DWORD *)a3 + 4);
    v13 = 0;
    v12 = v8;
    v14 = *((_DWORD *)a3 + 6);
    v15 = 0LL;
    v17 = 0;
    *(_OWORD *)&v16[0].unused = 0LL;
    Microsoft::WRL::ComPtr<ITileViewSink>::operator=((__int64 *)&v15 + 1, (__int64)a2);
    v9 = *((_QWORD *)a3 + 4) == 0LL;
    v13 = *((_DWORD *)a3 + 5);
    if ( !v9 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16[2].unused);
      CallerIdentity::FindApplication(
        *((CallerIdentity **)this - 7),
        *((struct IUnknown **)a3 + 4),
        &v16[2].unused,
        v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    MonitorForAppSwitchWithPreference = CSwitchController::_GetMonitorForAppSwitchWithPreference(
                                          v3,
                                          *(_QWORD *)a3,
                                          *((unsigned int *)a3 + 2),
                                          a2,
                                          &v15);
    if ( MonitorForAppSwitchWithPreference >= 0 )
    {
      CSwitchController::_CheckSmartRestart(v3, a2);
      MonitorForAppSwitchWithPreference = CSwitchController::_SwitchToApp(
                                            (IUnknown **)v3,
                                            (struct CSwitchController::ActivationData *)&v12);
      if ( MonitorForAppSwitchWithPreference >= 0 )
        MonitorForAppSwitchWithPreference = CSwitchController::_LaunchApp(
                                              v3,
                                              (struct CSwitchController::ActivationData *)&v12);
    }
    CSwitchController::ActivationData::~ActivationData((CSwitchController::ActivationData *)&v12);
  }
  CSwitchController::CDetectSwitchReentrancy::~CDetectSwitchReentrancy((CSwitchController::CDetectSwitchReentrancy *)&v18);
  return (unsigned int)MonitorForAppSwitchWithPreference;
}
