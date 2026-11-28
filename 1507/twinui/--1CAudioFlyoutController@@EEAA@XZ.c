/*
 * XREFs of ??1CAudioFlyoutController@@EEAA@XZ @ 0x1800FB89C
 * Callers:
 *     ??_ECAudioFlyoutController@@EEAAPEAXI@Z @ 0x1800FB988 (--_ECAudioFlyoutController@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x1800FBA18 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x180503F8C (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 */

void __fastcall CAudioFlyoutController::~CAudioFlyoutController(
        CAudioFlyoutController *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  CHardwareButtonFlyout *v2; // rdi
  wil::details *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  __int64 v7; // rdi

  v2 = (CHardwareButtonFlyout *)*((_QWORD *)this + 13);
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IAudioFlyoutController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_QWORD *)this + 2) = &CAudioFlyoutController::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 3) = &CAudioFlyoutController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 8) = &CAudioFlyoutController::`vftable'{for `IImmersiveMonitorNotification'};
  *((_QWORD *)this + 9) = &CAudioFlyoutController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IAudioFlyoutController,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 10) = &CAudioFlyoutController::`vftable'{for `IImmersiveWindowMessageNotification'};
  *((_QWORD *)this + 11) = &CAudioFlyoutController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAudioFlyoutController,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( v2 )
  {
    CHardwareButtonFlyout::~CHardwareButtonFlyout(v2);
    operator delete(v2);
  }
  v4 = (wil::details *)*((_QWORD *)this + 16);
  if ( v4 )
    wil::details::delete_wnf_subscription_state(v4, a2);
  *((_DWORD *)this + 25) = -1073741823;
  *((_QWORD *)this + 2) = &CImmersiveShellComponent::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 3) = &CImmersiveShellComponent::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  v5 = (void *)*((_QWORD *)this + 4);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 4) = 0LL;
  }
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  v6 = (void *)*((_QWORD *)this + 4);
  if ( v6 )
  {
    CoTaskMemFree(v6);
    *((_QWORD *)this + 4) = 0LL;
  }
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  v7 = *((_QWORD *)this + 1);
  if ( v7 )
  {
    *((_QWORD *)this + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
}
