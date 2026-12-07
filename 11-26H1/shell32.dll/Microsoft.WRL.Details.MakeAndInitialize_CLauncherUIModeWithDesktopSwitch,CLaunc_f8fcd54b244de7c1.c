/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIModeWithDesktopSwitch@@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0CLauncherUIMode@@QEAA@XZ
 *     ??1?$MakeAllocator@VCCacheEntry@SyncStatus@Shell@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
        __int64 *a1,
        int *a2,
        _DWORD *a3,
        struct IUnknown **a4)
{
  void *v8; // rax
  __int64 v9; // rbx
  unsigned int v10; // ebx
  struct IUnknown *v11; // rdx
  int v12; // eax
  __int64 v14[5]; // [rsp+20h] [rbp-28h] BYREF
  void *v15; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v8;
  v9 = (__int64)v8;
  if ( v8 )
  {
    CLauncherUIMode::CLauncherUIMode((CLauncherUIMode *)v8);
    v14[0] = v9;
    *(_QWORD *)v9 = &CLauncherUIModeWithDesktopSwitch::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,IShouldSwitchToDesktop,ILayoutPreferencesOnAppLaunch,IExecuteCommandHost,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,IUpdateViewValueSet,Microsoft::WRL::FtmBase>>'};
    *(_QWORD *)(v9 + 40) = &CLauncherUIModeWithDesktopSwitch::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,IShouldSwitchToDesktop,ILayoutPreferencesOnAppLaunch,IExecuteCommandHost,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,IUpdateViewValueSet,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,IShouldSwitchToDesktop,ILayoutPreferencesOnAppLaunch,IExecuteCommandHost,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,IUpdateViewValueSet,Microsoft::WRL::FtmBase>>'};
    *(_QWORD *)(v9 + 48) = &CLauncherUIModeWithDesktopSwitch::`vftable'{for `IShouldSwitchToDesktop'};
    *(_QWORD *)(v9 + 56) = &CLauncherUIModeWithDesktopSwitch::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ILayoutPreferencesOnAppLaunch,IExecuteCommandHost,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,IUpdateViewValueSet,Microsoft::WRL::FtmBase>'};
    *(_QWORD *)(v9 + 64) = &CLauncherUIMode::`vftable'{for `IExecuteCommandHost'};
    *(_QWORD *)(v9 + 72) = &CLauncherUIModeWithDesktopSwitch::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,IUpdateViewValueSet,Microsoft::WRL::FtmBase>'};
    *(_QWORD *)(v9 + 80) = &CLauncherUIMode::`vftable'{for `IWakeOnRPCCalls'};
    *(_QWORD *)(v9 + 88) = &CLauncherUIMode::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ILaunchTargetMonitor,IUpdateViewValueSet,Microsoft::WRL::FtmBase>'};
    *(_QWORD *)(v9 + 96) = &CLauncherUIModeWithDesktopSwitch::`vftable'{for `IUpdateViewValueSet'};
    *(_QWORD *)(v9 + 104) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,IServiceProvider,IShouldSwitchToDesktop,ILayoutPreferencesOnAppLaunch,IExecuteCommandHost,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,IUpdateViewValueSet,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v11 = *a4;
    v12 = *a2;
    *(_DWORD *)(v9 + 144) = *a3;
    v15 = 0LL;
    *(_DWORD *)(v9 + 148) = v12;
    CWRLObjectWithGITSite::SetSite((CWRLObjectWithGITSite *)v9, v11);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    *a1 = v9;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(v14);
    v10 = 0;
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>::~MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>(&v15);
  return v10;
}
