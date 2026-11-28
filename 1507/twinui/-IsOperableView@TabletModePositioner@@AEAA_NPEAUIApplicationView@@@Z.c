/*
 * XREFs of ?IsOperableView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z @ 0x1804BFEC8
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x1804BCEC0 (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1804BE5C8 (-ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetForegroundOperableView@TabletModePositioner@@AEAAJPEAPEAUIApplicationView@@@Z @ 0x1804BED18 (-GetForegroundOperableView@TabletModePositioner@@AEAAJPEAPEAUIApplicationView@@@Z.c)
 *     ?GetOperableViews@TabletModePositioner@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z @ 0x1804BEE88 (-GetOperableViews@TabletModePositioner@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z.c)
 *     ?GetTopOperableView@TabletModePositioner@@AEAAJPEAUIObjectArray@@PEAPEAUIApplicationView@@@Z @ 0x1804BF11C (-GetTopOperableView@TabletModePositioner@@AEAAJPEAUIObjectArray@@PEAPEAUIApplicationView@@@Z.c)
 *     ?HandleSwitchToView@TabletModePositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x1804BF5C0 (-HandleSwitchToView@TabletModePositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?ShowWindowAttempted@TabletModePositioner@@UEAAXPEAUIApplicationView@@IPEAK@Z @ 0x1804C0FB0 (-ShowWindowAttempted@TabletModePositioner@@UEAAXPEAUIApplicationView@@IPEAK@Z.c)
 *     ?ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z @ 0x1804C36FC (-ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@Tab.c)
 * Callees:
 *     ?CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x180061A20 (-CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1802425E4 (-HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?IsControlledView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z @ 0x1804BFD98 (-IsControlledView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z.c)
 */

char __fastcall TabletModePositioner::IsOperableView(TabletModePositioner *this, struct IApplicationView *a2)
{
  char v3; // di
  struct IApplicationView *v4; // rdx
  struct IApplicationView *v5; // rdx
  TabletModePositioner *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = this;
  v3 = 0;
  if ( TabletModePositioner::IsControlledView(this, a2) )
  {
    if ( ApplicationViewHelpers::CanMaximizeView(
           (int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
           v4) )
    {
      (*(void (__fastcall **)(struct IApplicationView *, TabletModePositioner **))(*(_QWORD *)a2 + 312LL))(a2, &v7);
      if ( !(_DWORD)v7
        && !ApplicationViewHelpers::HasRootSwitchableOwner(a2, v5)
        && (*(int (__fastcall **)(struct IApplicationView *, TabletModePositioner **))(*(_QWORD *)a2 + 192LL))(a2, &v7) >= 0 )
      {
        return (_DWORD)v7 != 0;
      }
    }
  }
  return v3;
}
