/*
 * XREFs of ??1CAudioFlyoutController@@EEAA@XZ @ 0x180363460
 * Callers:
 *     ??_ECAudioFlyoutController@@EEAAPEAXI@Z @ 0x1800BC908 (--_ECAudioFlyoutController@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180016A98 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180037258 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x1800739C0 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1803763E4 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 */

void __fastcall CAudioFlyoutController::~CAudioFlyoutController(CAudioFlyoutController *this)
{
  _TP_TIMER *v2; // rcx
  void *v3; // rdi
  Concurrency::details::_RefCounter *v4; // rcx
  Concurrency::details::_RefCounter *v5; // rcx
  Concurrency::details::_RefCounter *v6; // rcx
  Concurrency::details::_RefCounter *v7; // rcx
  Concurrency::details::_RefCounter *v8; // rcx

  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<10>,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IMultitaskingViewVisibilityNotification,IAudioFlyoutController>::`vftable';
  *((_QWORD *)this + 3) = &CAudioFlyoutController::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<10>,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IMultitaskingViewVisibilityNotification,IAudioFlyoutController>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 11) = &CAudioFlyoutController::`vftable'{for `IImmersiveMonitorNotification'};
  *((_QWORD *)this + 12) = &CAudioFlyoutController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<10>,1,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IMultitaskingViewVisibilityNotification,IAudioFlyoutController>'};
  *((_QWORD *)this + 13) = &CAudioFlyoutController::`vftable'{for `IImmersiveWindowMessageNotification'};
  *((_QWORD *)this + 14) = &CAudioFlyoutController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<10>,1,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IMultitaskingViewVisibilityNotification,IAudioFlyoutController>'};
  *((_QWORD *)this + 15) = &CAudioFlyoutController::`vftable'{for `IMultitaskingViewVisibilityNotification'};
  *((_QWORD *)this + 16) = &CAudioFlyoutController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<10>,1,IAudioFlyoutController>'};
  v2 = (_TP_TIMER *)*((_QWORD *)this + 33);
  if ( v2 )
  {
    if ( IsThreadpoolTimerSet(v2) )
    {
      SetThreadpoolTimer(*((PTP_TIMER *)this + 33), 0LL, 0, 0);
      WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 33), 1);
    }
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 33));
    *((_QWORD *)this + 33) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 19);
  if ( v3 )
  {
    CHardwareButtonFlyout::~CHardwareButtonFlyout(*((CHardwareButtonFlyout **)this + 19));
    operator delete(v3, (const struct std::nothrow_t *)0x1C0);
  }
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)this + 31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((__int64 *)this + 29);
  v4 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 28);
  if ( v4 )
    Concurrency::details::_RefCounter::_Destroy(v4);
  v5 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 27);
  if ( v5 )
    Concurrency::details::_RefCounter::_Destroy(v5);
  v6 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 26);
  if ( v6 )
    Concurrency::details::_RefCounter::_Destroy(v6);
  v7 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 25);
  if ( v7 )
    Concurrency::details::_RefCounter::_Destroy(v7);
  v8 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 24);
  if ( v8 )
    Concurrency::details::_RefCounter::_Destroy(v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  *((_DWORD *)this + 35) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>((__int64)this);
}
