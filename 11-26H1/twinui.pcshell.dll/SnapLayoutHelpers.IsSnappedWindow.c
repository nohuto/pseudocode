/*
 * XREFs of ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@AEBV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@PEAPEAU3@@Z
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z
 *     ?OnViewFocused@InteractionTracker@SnapInteraction@@AEAAXAEBU?$com_ptr@UIApplicationView@@@winrt@@@Z
 *     ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@W4WINDOW_SNAPPING_MODE@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callees:
 *     ?DetermineSnapRegionForView@SnapLayoutHelpers@@YA?AW4SnapRegion@@PEAUIApplicationView@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
bool __fastcall SnapLayoutHelpers::IsSnappedWindow(
        __int64 (__fastcall ***this)(ApplicationViewHelpers *, GUID *, __int64 *),
        struct IApplicationView *a2)
{
  bool v3; // di
  __int64 (__fastcall *v4)(ApplicationViewHelpers *, GUID *, __int64 *); // rsi
  __int64 v5; // rcx
  struct IApplicationView *v6; // rdx
  HWND WindowForView; // rax
  __int64 v8; // rcx
  unsigned int v10; // eax
  int v11; // [rsp+40h] [rbp+20h] BYREF
  int v12; // [rsp+48h] [rbp+28h] BYREF
  __int64 v13; // [rsp+50h] [rbp+30h] BYREF

  v3 = 0;
  v13 = 0LL;
  v11 = 0;
  v12 = 0;
  if ( ((int (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), int *))(*this)[11])(
         this,
         &v12) >= 0
    && v12 )
  {
    v4 = (*this)[13];
    v5 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    if ( (int)v4((ApplicationViewHelpers *)this, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, &v13) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 32LL))(v13, &v11) >= 0
      && (v11 == 2 || v11 == 4) )
    {
      WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(this, v6);
      v3 = 0;
      if ( IsWindowArranged(WindowForView) )
      {
        v10 = SnapLayoutHelpers::DetermineSnapRegionForView((__int64)this);
        if ( SnapLayoutHelpers::IsValidSnapRegion((SnapLayoutHelpers *)v10) )
        {
          v3 = 1;
        }
      }
    }
  }
  v8 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v3;
}
