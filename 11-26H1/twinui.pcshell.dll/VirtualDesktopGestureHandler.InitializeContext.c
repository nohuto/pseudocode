/*
 * XREFs of ?InitializeContext@VirtualDesktopGestureHandler@@AEAAJI@Z
 * Callers:
 *     ?StartSwipe@VirtualDesktopGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z
 *     ?StartTouchSwipe@VirtualDesktopGestureHandler@@UEAAJIAEBUTouchSwipeArgs@@@Z
 * Callees:
 *     ??$make_unique_nothrow@VVirtualDesktopGestureContext@@AEAUtagSIZE@@PEAUIVirtualDesktopManagerInternal@@PEAUISwitchThumbnailDeviceManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUIImmersiveMonitorManager@@PEAUIRemoteSessionWindowManager@Shell@Internal@Windows@@@wil@@YA?AV?$unique_ptr@VVirtualDesktopGestureContext@@U?$default_delete@VVirtualDesktopGestureContext@@@wistd@@@wistd@@AEAUtagSIZE@@$$QEAPEAUIVirtualDesktopManagerInternal@@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIApplicationViewCollection@@$$QEAPEAUIImmersiveSettingsCache@@$$QEAPEAUIImmersiveMonitorManager@@$$QEAPEAUIRemoteSessionWindowManager@Shell@Internal@Windows@@@Z
 *     ?_DismissContextMenuIfPresent@CMultitaskingViewServiceProvider@@AEAAXXZ
 *     ?Cleanup@VirtualDesktopGestureHandler@@UEAAXI@Z
 *     ?Initialize@VirtualDesktopGestureContext@@QEAAJK@Z
 *     ?reset@?$unique_ptr@VVirtualDesktopGestureContext@@U?$default_delete@VVirtualDesktopGestureContext@@@wistd@@@wistd@@QEAAXPEAVVirtualDesktopGestureContext@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopGestureHandler::InitializeContext(VirtualDesktopGestureHandler *this, UINT32 a2)
{
  unsigned int v4; // ebx
  CMultitaskingViewServiceProvider *v5; // rcx
  const char *v6; // r9
  __int64 v7; // rdx
  VirtualDesktopGestureContext *v9; // rsi
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  VirtualDesktopGestureContext *v13; // [rsp+40h] [rbp-C0h] BYREF
  struct Windows::Internal::Shell::IRemoteSessionWindowManager *v14; // [rsp+48h] [rbp-B8h] BYREF
  struct IImmersiveMonitorManager *v15; // [rsp+50h] [rbp-B0h] BYREF
  struct IImmersiveSettingsCache *v16; // [rsp+58h] [rbp-A8h] BYREF
  int v17[2]; // [rsp+60h] [rbp-A0h] BYREF
  struct ISwitchThumbnailDeviceManager *v18; // [rsp+68h] [rbp-98h] BYREF
  struct IVirtualDesktopManagerInternal *v19; // [rsp+70h] [rbp-90h] BYREF
  struct tagSIZE v20; // [rsp+78h] [rbp-88h] BYREF
  POINTER_INFO pointerInfo; // [rsp+80h] [rbp-80h] BYREF
  RECT pointerDeviceRect; // [rsp+E0h] [rbp-20h] BYREF
  RECT displayRect; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+28h]

  if ( *((_QWORD *)this + 5) )
  {
    VirtualDesktopGestureHandler::Cleanup((VirtualDesktopGestureHandler *)((char *)this + 16), 0);
    CMultitaskingViewServiceProvider::_DismissContextMenuIfPresent(v5);
    memset_0(&pointerInfo, 0, sizeof(pointerInfo));
    if ( !GetPointerInfo(a2, &pointerInfo) )
    {
      v7 = 1833LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v7,
               (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
               v6);
    }
    displayRect = 0LL;
    pointerDeviceRect = 0LL;
    if ( !GetPointerDeviceRects(pointerInfo.sourceDevice, &pointerDeviceRect, &displayRect) )
    {
      v7 = 1839LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v7,
               (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
               v6);
    }
    LODWORD(v13) = pointerDeviceRect.right - pointerDeviceRect.left;
    HIDWORD(v13) = pointerDeviceRect.bottom - pointerDeviceRect.top;
    wil::make_unique_nothrow<VirtualDesktopGestureContext,tagSIZE &,IVirtualDesktopManagerInternal *,ISwitchThumbnailDeviceManager *,IApplicationViewCollection *,IImmersiveSettingsCache *,IImmersiveMonitorManager *,Windows::Internal::Shell::IRemoteSessionWindowManager *>(
      &v13,
      &v20,
      &v19,
      &v18,
      (struct IApplicationViewCollection **)v17,
      &v16,
      &v15,
      &v14,
      (__int64)v13,
      *((_QWORD *)this + 10),
      *((_QWORD *)this + 8),
      *((_QWORD *)this + 7),
      *((_QWORD *)this + 6),
      *((_QWORD *)this + 5),
      *((_QWORD *)this + 4),
      (__int64)v13);
    v9 = v13;
    if ( v13 )
    {
      v12 = VirtualDesktopGestureContext::Initialize(v13, pointerInfo.pointerType);
      v4 = v12;
      if ( v12 >= 0 )
      {
        *((_DWORD *)v9 + 47) = a2;
        v13 = 0LL;
        wistd::unique_ptr<VirtualDesktopGestureContext,wistd::default_delete<VirtualDesktopGestureContext>>::reset(
          (VirtualDesktopGestureContext **)this + 11,
          v9);
        v4 = 0;
        goto LABEL_14;
      }
      v10 = (unsigned int)v12;
      v11 = 1844LL;
    }
    else
    {
      v4 = -2147024882;
      v10 = 2147942414LL;
      v11 = 1843LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)v10);
LABEL_14:
    wistd::unique_ptr<VirtualDesktopGestureContext,wistd::default_delete<VirtualDesktopGestureContext>>::reset(
      &v13,
      0LL);
    return v4;
  }
  v4 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1826LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    (const char *)0x8007139FLL);
  return v4;
}
