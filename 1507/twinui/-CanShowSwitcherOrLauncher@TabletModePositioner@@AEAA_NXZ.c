/*
 * XREFs of ?CanShowSwitcherOrLauncher@TabletModePositioner@@AEAA_NXZ @ 0x1804BD728
 * Callers:
 *     ?ShouldShowLauncher@TabletModePositioner@@AEAA_NXZ @ 0x1804C0CC4 (-ShouldShowLauncher@TabletModePositioner@@AEAA_NXZ.c)
 *     ?ShouldShowSnapAssist@TabletModePositioner@@AEAA_NXZ @ 0x1804C0D24 (-ShouldShowSnapAssist@TabletModePositioner@@AEAA_NXZ.c)
 * Callees:
 *     ?IsTabletMode@TabletModePositioner@@AEAA_NXZ @ 0x1800594DC (-IsTabletMode@TabletModePositioner@@AEAA_NXZ.c)
 *     ?IsFullScreenViewVisible@TabletModePositioner@@AEAA_NXZ @ 0x1804BFE24 (-IsFullScreenViewVisible@TabletModePositioner@@AEAA_NXZ.c)
 *     ?IsSwitcherVisible@TabletModePositioner@@AEAA_NW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1804C0010 (-IsSwitcherVisible@TabletModePositioner@@AEAA_NW4MULTITASKING_VIEW_TYPES@@@Z.c)
 */

char __fastcall TabletModePositioner::CanShowSwitcherOrLauncher(TabletModePositioner *this)
{
  __int64 v2; // rcx
  char v3; // bl

  v3 = 0;
  if ( (unsigned __int8)TabletModePositioner::IsTabletMode(this)
    && !*(_QWORD *)(v2 + 216)
    && !(unsigned __int8)TabletModePositioner::IsSwitcherVisible(v2, 15LL) )
  {
    return !TabletModePositioner::IsFullScreenViewVisible(this);
  }
  return v3;
}
