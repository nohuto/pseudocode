/*
 * XREFs of ??0VirtualDesktopGestureContext@@QEAA@UtagSIZE@@PEAUIVirtualDesktopManagerInternal@@PEAUISwitchThumbnailDeviceManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUIImmersiveMonitorManager@@PEAUIRemoteSessionWindowManager@Shell@Internal@Windows@@@Z
 * Callers:
 *     ??$make_unique_nothrow@VVirtualDesktopGestureContext@@AEAUtagSIZE@@PEAUIVirtualDesktopManagerInternal@@PEAUISwitchThumbnailDeviceManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUIImmersiveMonitorManager@@PEAUIRemoteSessionWindowManager@Shell@Internal@Windows@@@wil@@YA?AV?$unique_ptr@VVirtualDesktopGestureContext@@U?$default_delete@VVirtualDesktopGestureContext@@@wistd@@@wistd@@AEAUtagSIZE@@$$QEAPEAUIVirtualDesktopManagerInternal@@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIApplicationViewCollection@@$$QEAPEAUIImmersiveSettingsCache@@$$QEAPEAUIImmersiveMonitorManager@@$$QEAPEAUIRemoteSessionWindowManager@Shell@Internal@Windows@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
VirtualDesktopGestureContext *__fastcall VirtualDesktopGestureContext::VirtualDesktopGestureContext(
        VirtualDesktopGestureContext *this,
        struct tagSIZE a2,
        struct IVirtualDesktopManagerInternal *a3,
        struct ISwitchThumbnailDeviceManager *a4,
        struct IApplicationViewCollection *a5,
        struct IImmersiveSettingsCache *a6,
        struct IImmersiveMonitorManager *a7,
        struct Windows::Internal::Shell::IRemoteSessionWindowManager *a8)
{
  LONG cx; // ebx
  LONG cy; // [rsp+3Ch] [rbp+14h]

  cy = a2.cy;
  cx = a2.cx;
  *(_QWORD *)this = a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this);
  *((_QWORD *)this + 1) = a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 1);
  *((_QWORD *)this + 2) = a5;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 2);
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = a7;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 4);
  *((_QWORD *)this + 5) = a6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 5);
  *((_QWORD *)this + 6) = a8;
  if ( a8 )
  {
    (*(void (__fastcall **)(struct Windows::Internal::Shell::IRemoteSessionWindowManager *))(*(_QWORD *)a8 + 8LL))(a8);
  }
  *((_DWORD *)this + 14) = cx;
  *((_DWORD *)this + 15) = cy;
  *((_QWORD *)this + 8) = 0LL;
  *((_WORD *)this + 36) = 0;
  *((_BYTE *)this + 74) = 0;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 43) = 0;
  *((_QWORD *)this + 22) = GetTickCount64();
  *((_DWORD *)this + 47) = 0;
  *((_QWORD *)this + 24) = 0LL;
  return this;
}
