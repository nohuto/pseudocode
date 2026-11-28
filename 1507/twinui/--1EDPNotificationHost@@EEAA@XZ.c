/*
 * XREFs of ??1EDPNotificationHost@@EEAA@XZ @ 0x18012A994
 * Callers:
 *     ??_GEDPNotificationHost@@EEAAPEAXI@Z @ 0x18012AA98 (--_GEDPNotificationHost@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x18007C3D0 (-Revoke@GlobalInterfaceTable@@SAXK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall EDPNotificationHost::~EDPNotificationHost(EDPNotificationHost *this)
{
  NTSTATUS (__cdecl *v2)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG); // rcx
  NTSTATUS (__cdecl *v3)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG); // rcx
  void *v4; // rcx
  void *v5; // rcx
  unsigned int v6; // ecx
  __int64 v7; // rdi

  *(_QWORD *)this = &EDPNotificationHost::`vftable';
  *((_QWORD *)this + 4) = &EDPNotificationHost::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IEDPNotificationHost,IPopupCommandHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 10) = &EDPNotificationHost::`vftable'{for `IEDPNotificationHost'};
  *((_QWORD *)this + 11) = &EDPNotificationHost::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPopupCommandHandler,Microsoft::WRL::Details::Nil>,1,0>'};
  v2 = (NTSTATUS (__cdecl *)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG))*((_QWORD *)this + 16);
  if ( v2 )
  {
    RtlUnsubscribeWnfStateChangeNotification(v2);
    *((_QWORD *)this + 16) = 0LL;
  }
  v3 = (NTSTATUS (__cdecl *)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG))*((_QWORD *)this + 13);
  if ( v3 )
  {
    RtlUnsubscribeWnfStateChangeNotification(v3);
    *((_QWORD *)this + 13) = 0LL;
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 14);
  *((_DWORD *)this + 25) = -1073741823;
  *((_QWORD *)this + 4) = &CImmersiveShellComponent::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 5) = &CImmersiveShellComponent::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  v4 = (void *)*((_QWORD *)this + 6);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 6) = 0LL;
  }
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  v5 = (void *)*((_QWORD *)this + 6);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 6) = 0LL;
  }
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  v6 = *((_DWORD *)this + 4);
  *(_QWORD *)this = &CWRLObjectWithGITSite::`vftable';
  if ( v6 )
  {
    GlobalInterfaceTable::Revoke(v6);
    *((_DWORD *)this + 4) = 0;
  }
  v7 = *((_QWORD *)this + 3);
  if ( v7 )
  {
    *((_QWORD *)this + 3) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
}
