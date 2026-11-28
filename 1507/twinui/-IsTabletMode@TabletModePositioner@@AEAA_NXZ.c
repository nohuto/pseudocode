/*
 * XREFs of ?IsTabletMode@TabletModePositioner@@AEAA_NXZ @ 0x1800594DC
 * Callers:
 *     ?OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z @ 0x1800120C0 (-OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z.c)
 *     ?VisibleFullScreenViewChanged@TabletModePositioner@@UEAAJPEAUIApplicationView@@0@Z @ 0x180059540 (-VisibleFullScreenViewChanged@TabletModePositioner@@UEAAJPEAUIApplicationView@@0@Z.c)
 *     ?MultitaskingViewDismissed@TabletModePositioner@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800A8EC0 (-MultitaskingViewDismissed@TabletModePositioner@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     ?ApplyLayoutOperation@TabletModePositioner@@UEAAJPEAUIUnknown@@@Z @ 0x1804BCE70 (-ApplyLayoutOperation@TabletModePositioner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x1804BCEC0 (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?BlockDismiss@TabletModePositioner@@UEAAJPEAH@Z @ 0x1804BD6A0 (-BlockDismiss@TabletModePositioner@@UEAAJPEAH@Z.c)
 *     ?CanShowSwitcherOrLauncher@TabletModePositioner@@AEAA_NXZ @ 0x1804BD728 (-CanShowSwitcherOrLauncher@TabletModePositioner@@AEAA_NXZ.c)
 *     ?HandleSwitchToView@TabletModePositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x1804BF5C0 (-HandleSwitchToView@TabletModePositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_9fcd6b2a3afb83ed31a791506b7167a8_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804C08B0 (-Run@-$CTaskWrapper@V_lambda_9fcd6b2a3afb83ed31a791506b7167a8_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z @ 0x1804C0B70 (-ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z.c)
 *     ?ShowWindowAttempted@TabletModePositioner@@UEAAXPEAUIApplicationView@@IPEAK@Z @ 0x1804C0FB0 (-ShowWindowAttempted@TabletModePositioner@@UEAAXPEAUIApplicationView@@IPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TabletModePositioner::IsTabletMode(TabletModePositioner *this)
{
  __int64 result; // rax

  result = 1LL;
  if ( *((_DWORD *)this + 42) != 1 || *((_DWORD *)this + 43) != 1 )
    return 0LL;
  return result;
}
