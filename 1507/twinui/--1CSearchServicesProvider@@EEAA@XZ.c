/*
 * XREFs of ??1CSearchServicesProvider@@EEAA@XZ @ 0x18011F830
 * Callers:
 *     ??_GCSearchServicesProvider@@EEAAPEAXI@Z @ 0x18011F7F8 (--_GCSearchServicesProvider@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSearchServicesProvider::~CSearchServicesProvider(CSearchServicesProvider *this)
{
  void *v1; // rdx
  void *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rdi

  v1 = (void *)*((_QWORD *)this + 15);
  *(_QWORD *)this = &CSearchServicesProvider::`vftable'{for `ISearchServicesProvider'};
  *((_QWORD *)this + 1) = &CSearchServicesProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISearchPanePreloader,Microsoft::WRL::Details::InterfaceList<IAppVisibilityEvents,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &CSearchServicesProvider::`vftable'{for `IAppVisibilityEvents'};
  *((_QWORD *)this + 3) = &CSearchServicesProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 5) = &CSearchServicesProvider::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &CSearchServicesProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( v1 )
  {
    DeleteTimerQueueTimer(0LL, v1, 0LL);
    *((_QWORD *)this + 15) = 0LL;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 13);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 12);
  *((_DWORD *)this + 23) = -1073741823;
  *((_QWORD *)this + 5) = &CImmersiveShellComponent::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &CImmersiveShellComponent::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  v3 = (void *)*((_QWORD *)this + 7);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *((_QWORD *)this + 7) = 0LL;
  }
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  v4 = (void *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 7) = 0LL;
  }
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  v5 = *((_QWORD *)this + 4);
  if ( v5 )
  {
    *((_QWORD *)this + 4) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
}
