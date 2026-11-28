/*
 * XREFs of ??1TabletModeController@@UEAA@XZ @ 0x1804E0E58
 * Callers:
 *     ??_ETabletModeController@@UEAAPEAXI@Z @ 0x1804E11F4 (--_ETabletModeController@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180051034 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x1800C807C (--1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     ??1CGITRegistrationList@@QEAA@XZ @ 0x180107B18 (--1CGITRegistrationList@@QEAA@XZ.c)
 */

void __fastcall TabletModeController::~TabletModeController(TabletModeController *this)
{
  volatile int *v2; // rdx
  volatile int *v3; // rdx
  void *v4; // rcx
  volatile int *v5; // rdx

  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)this + 87);
  CGITRegistrationList::~CGITRegistrationList((TabletModeController *)((char *)this + 640), v2);
  v4 = (void *)*((_QWORD *)this + 75);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 75) = 0LL;
  }
  *((_QWORD *)this + 76) = 0LL;
  *((_QWORD *)this + 78) = 0LL;
  CGITRegistrationList::~CGITRegistrationList((TabletModeController *)((char *)this + 552), v3);
  TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode((volatile signed __int32 **)this + 28);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 26, v5);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 25);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 21);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>(this);
}
