/*
 * XREFs of ??1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ @ 0x1800F747C
 * Callers:
 *     ??_GCImmersiveMonitorNotificationServiceProxy@@EEAAPEAXI@Z @ 0x1800BC944 (--_GCImmersiveMonitorNotificationServiceProxy@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1CGITRegistrationList@@QEAA@XZ @ 0x180030B74 (--1CGITRegistrationList@@QEAA@XZ.c)
 *     ?CancelPendingComTaskPoolTasks@@YAXK_N@Z @ 0x1800F753C (-CancelPendingComTaskPoolTasks@@YAXK_N@Z.c)
 */

void __fastcall CImmersiveMonitorNotificationServiceProxy::~CImmersiveMonitorNotificationServiceProxy(
        CImmersiveMonitorNotificationServiceProxy *this,
        bool a2)
{
  void *v3; // rcx

  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>>'};
  *((_QWORD *)this + 4) = &CImmersiveMonitorNotificationServiceProxy::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>>'};
  *((_QWORD *)this + 9) = &CImmersiveMonitorNotificationServiceProxy::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 10) = &CImmersiveMonitorNotificationServiceProxy::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 17) = &CImmersiveMonitorNotificationServiceProxy::`vftable'{for `IImmersiveMonitorNotificationService'};
  *((_QWORD *)this + 18) = &CImmersiveMonitorNotificationServiceProxy::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification>'};
  CancelPendingComTaskPoolTasks(*((_DWORD *)this + 40), a2);
  v3 = (void *)*((_QWORD *)this + 29);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *((_QWORD *)this + 29) = 0LL;
  }
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  CGITRegistrationList::~CGITRegistrationList((CImmersiveMonitorNotificationServiceProxy *)((char *)this + 168));
  *((_DWORD *)this + 39) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IActivationErrorPopupFactory>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IActivationErrorPopupFactory>((__int64)this);
}
