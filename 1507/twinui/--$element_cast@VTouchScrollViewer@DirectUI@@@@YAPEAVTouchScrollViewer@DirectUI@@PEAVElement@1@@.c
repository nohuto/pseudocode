/*
 * XREFs of ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18011E9CC
 * Callers:
 *     ?IsRTL@CTileView@@UEAA_NXZ @ 0x18011B2E0 (-IsRTL@CTileView@@UEAA_NXZ.c)
 *     ?_GetVisibleSegment@CTileView@@AEAA?AUCSegment1D@Geometry@@W4VISIBLE_SEGMENT_TYPE@1@@Z @ 0x18011CEAC (-_GetVisibleSegment@CTileView@@AEAA-AUCSegment1D@Geometry@@W4VISIBLE_SEGMENT_TYPE@1@@Z.c)
 *     ?_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011D0AC (-_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?_EnsureLayeredChildren@CSubView@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18011E0EC (-_EnsureLayeredChildren@CSubView@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011E70C (-GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x1801EFF7C (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180276D68 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 *     ?_RemoveDelegateEventHandlersFromAccentBackground@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294C50 (-_RemoveDelegateEventHandlersFromAccentBackground@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_Initialize@CLauncherPager@@AEAAJPEAVElement@DirectUI@@PEAUIImmersiveLauncher@@@Z @ 0x18029EC50 (-_Initialize@CLauncherPager@@AEAAJPEAVElement@DirectUI@@PEAUIImmersiveLauncher@@@Z.c)
 *     ?_SetDUIContent@CUninstallFlyout@@AEAAJXZ @ 0x1802C695C (-_SetDUIContent@CUninstallFlyout@@AEAAJXZ.c)
 *     ?_UpdateLayout@UserTileFlyout@@AEAAJXZ @ 0x18030F8A4 (-_UpdateLayout@UserTileFlyout@@AEAAJXZ.c)
 *     ?_CreateSuggestionList@CUNCBar@@IEAAJPEAUIObjectCollection@@PEAPEAVElement@DirectUI@@@Z @ 0x180435348 (-_CreateSuggestionList@CUNCBar@@IEAAJPEAUIObjectCollection@@PEAPEAVElement@DirectUI@@@Z.c)
 *     ?_FindTouchScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x180581368 (-_FindTouchScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_FindTouchScrollViewers@CBaseTouchGestureProvider@@AEAAXXZ @ 0x180583314 (-_FindTouchScrollViewers@CBaseTouchGestureProvider@@AEAAXXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VTouchScrollViewer@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18011EA00 (--$IsSubclassOf@VTouchScrollViewer@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<DirectUI::TouchScrollViewer>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<DirectUI::TouchScrollViewer>() )
    return a1;
  return v1;
}
