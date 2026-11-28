/*
 * XREFs of ?SwitchToAppWithCallback@CSwitchController@@UEAAJPEBGPEBUSWITCH_TO_APP_OPTIONS@@PEAUISwitchToAppCallback@@PEA_K@Z @ 0x1801DE9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x18000F054 (-FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 *     ?_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x18004FA08 (-_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x18004FA44 (-_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEBGPEAPEAU2@@Z @ 0x18005008C (-_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATI.c)
 *     ?BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z @ 0x1800518A8 (-BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z.c)
 *     ??1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ @ 0x1800518D0 (--1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ.c)
 *     ??1ActivationData@CSwitchController@@QEAA@XZ @ 0x1800519FC (--1ActivationData@CSwitchController@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x180074EEC (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBGPEAUISwitchToAppCallback@@KPEAUActivationData@1@@Z @ 0x1801DEEB4 (-_PrepareAppForActivation@CSwitchController@@AEAAJPEBGPEAUISwitchToAppCallback@@KPEAUActivationD.c)
 *     ?s_GetServerProcessWatcherForCaller@CSwitchController@@CAJPEAPEAX@Z @ 0x1801DF008 (-s_GetServerProcessWatcherForCaller@CSwitchController@@CAJPEAPEAX@Z.c)
 */

__int64 __fastcall CSwitchController::SwitchToAppWithCallback(
        CSwitchController *this,
        const unsigned __int16 *a2,
        const struct SWITCH_TO_APP_OPTIONS *a3,
        struct ISwitchToAppCallback *a4,
        void *ppvOut)
{
  CSwitchController *v5; // r14
  int ServerProcessWatcherForCaller; // esi
  struct IImmersiveApplication **v10; // r9
  void *v11; // rax
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  _DWORD v14[4]; // [rsp+38h] [rbp-38h] BYREF
  __int128 v15; // [rsp+48h] [rbp-28h] BYREF
  HWND__ v16[4]; // [rsp+58h] [rbp-18h] BYREF
  __int16 v17; // [rsp+68h] [rbp-8h]
  void *v18; // [rsp+B0h] [rbp+40h] BYREF
  struct ISwitchToAppCallback *v19; // [rsp+C8h] [rbp+58h]

  v19 = a4;
  v5 = (CSwitchController *)((char *)this - 64);
  v13 = 0LL;
  *(_QWORD *)ppvOut = 0LL;
  ServerProcessWatcherForCaller = CSwitchController::CDetectSwitchReentrancy::BeginSwitchToApp(
                                    (CSwitchController::CDetectSwitchReentrancy *)&v13,
                                    (CSwitchController *)((char *)this - 64));
  if ( ServerProcessWatcherForCaller >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 4) + 56LL))(
      *((_QWORD *)this + 4),
      a2);
    v14[0] = *((_DWORD *)a3 + 4);
    v14[1] = *((_DWORD *)a3 + 5);
    v14[2] = *((_DWORD *)a3 + 6);
    v15 = 0LL;
    v17 = 0;
    *(_OWORD *)&v16[0].unused = 0LL;
    if ( *((_QWORD *)a3 + 4) )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16[2].unused);
      CallerIdentity::FindApplication(
        *((CallerIdentity **)this - 7),
        *((struct IUnknown **)a3 + 4),
        &v16[2].unused,
        v10);
    }
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v18);
    ServerProcessWatcherForCaller = CSwitchController::s_GetServerProcessWatcherForCaller(&v18);
    if ( ServerProcessWatcherForCaller >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      ServerProcessWatcherForCaller = CSwitchController::_GetMonitorForAppSwitchWithPreference(
                                        v5,
                                        *(_BYTE **)a3,
                                        *((_DWORD *)a3 + 2),
                                        a2,
                                        (struct IImmersiveMonitor **)&v15);
      if ( ServerProcessWatcherForCaller >= 0 )
      {
        ServerProcessWatcherForCaller = CSwitchController::_PrepareAppForActivation(
                                          v5,
                                          a2,
                                          v19,
                                          *((_DWORD *)a3 + 3),
                                          (struct CSwitchController::ActivationData *)v14);
        if ( ServerProcessWatcherForCaller >= 0 )
        {
          ServerProcessWatcherForCaller = CSwitchController::_SwitchToApp(
                                            (IUnknown **)v5,
                                            (struct CSwitchController::ActivationData *)v14);
          if ( ServerProcessWatcherForCaller >= 0 )
          {
            ServerProcessWatcherForCaller = CSwitchController::_LaunchApp(
                                              v5,
                                              (struct CSwitchController::ActivationData *)v14);
            if ( ServerProcessWatcherForCaller >= 0 )
            {
              v11 = v18;
              v18 = 0LL;
              *(_QWORD *)ppvOut = v11;
            }
          }
        }
      }
    }
    if ( HIBYTE(v17) )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
      ServerProcessWatcherForCaller = IUnknown_QueryService(
                                        *((IUnknown **)this - 7),
                                        &IID_IImmersiveApplicationManager,
                                        &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
                                        &ppvOut);
      if ( ServerProcessWatcherForCaller >= 0 )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 96LL))(ppvOut, *((_QWORD *)&v15 + 1));
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    }
    CAutoHandle<void *>::~CAutoHandle<void *>(&v18);
    CSwitchController::ActivationData::~ActivationData((CSwitchController::ActivationData *)v14);
  }
  CSwitchController::CDetectSwitchReentrancy::~CDetectSwitchReentrancy((CSwitchController::CDetectSwitchReentrancy *)&v13);
  return (unsigned int)ServerProcessWatcherForCaller;
}
