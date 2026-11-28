/*
 * XREFs of ??1CEdgeUiDeviceManager@@EEAA@XZ @ 0x1801072A8
 * Callers:
 *     ??_ECEdgeUiDeviceManager@@EEAAPEAXI@Z @ 0x180107270 (--_ECEdgeUiDeviceManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??_G?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x180107398 (--_G-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CEdgeUiDeviceManager::~CEdgeUiDeviceManager(CEdgeUiDeviceManager *this)
{
  unsigned __int64 i; // rdi
  void *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rdi

  *(_QWORD *)this = &CEdgeUiDeviceManager::`vftable'{for `CImmersiveShellComponentWithSite'};
  *((_QWORD *)this + 2) = &CEdgeUiDeviceManager::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 3) = &CEdgeUiDeviceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 8) = &CEdgeUiDeviceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IEdgeUiDeviceManager,Microsoft::WRL::Details::InterfaceList<IEdgeUiDeviceManagerInternal,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 9) = &CEdgeUiDeviceManager::`vftable'{for `IEdgeUiDeviceManager'};
  *((_QWORD *)this + 10) = &CEdgeUiDeviceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiDeviceManagerInternal,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( *((_QWORD *)this + 12) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 13); ++i )
      Microsoft::WRL::ComPtr<IObservablePropertyCallback>::`scalar deleting destructor'(*((_QWORD *)this + 12) + 8 * i);
    CoTaskMemFree(*((LPVOID *)this + 12));
    *((_QWORD *)this + 12) = 0LL;
  }
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_DWORD *)this + 23) = -1073741823;
  *((_QWORD *)this + 2) = &CImmersiveShellComponent::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 3) = &CImmersiveShellComponent::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  v3 = (void *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *((_QWORD *)this + 4) = 0LL;
  }
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  v4 = (void *)*((_QWORD *)this + 4);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 4) = 0LL;
  }
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  v5 = *((_QWORD *)this + 1);
  if ( v5 )
  {
    *((_QWORD *)this + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
}
