/*
 * XREFs of ?IsOldFullScreenView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z @ 0x1804BFE90
 * Callers:
 *     ?TryClearOldFullScreenView@TabletModePositioner@@AEAAXPEAUIApplicationView@@@Z @ 0x1804C34E0 (-TryClearOldFullScreenView@TabletModePositioner@@AEAAXPEAUIApplicationView@@@Z.c)
 *     ?ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z @ 0x1804C36FC (-ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@Tab.c)
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 */

char __fastcall TabletModePositioner::IsOldFullScreenView(TabletModePositioner *this, struct IApplicationView *a2)
{
  char v3; // bl
  CMultitaskingViewElementBase *v4; // rdx

  v3 = 0;
  v4 = (CMultitaskingViewElementBase *)*((_QWORD *)this + 25);
  if ( v4 )
    return (unsigned int)SHIsSameObject(a2, v4) != 0;
  return v3;
}
