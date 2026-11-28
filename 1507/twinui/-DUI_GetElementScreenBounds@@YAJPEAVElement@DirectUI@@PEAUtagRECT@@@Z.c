/*
 * XREFs of ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180513E90
 * Callers:
 *     ?UpdateLayout@CTileView@@UEAAJW4GRID_DUI_LAYOUT_EVENT@@@Z @ 0x180118C70 (-UpdateLayout@CTileView@@UEAAJW4GRID_DUI_LAYOUT_EVENT@@@Z.c)
 *     ?GestureDetected@CRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x18027E4C0 (-GestureDetected@CRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@.c)
 *     ?GetAutoScrollRegionForPoint@CRearrangeBehavior@@IEBA?AW4AUTO_SCROLL_REGION@@AEBUtagPOINT@@PEAH@Z @ 0x18027E638 (-GetAutoScrollRegionForPoint@CRearrangeBehavior@@IEBA-AW4AUTO_SCROLL_REGION@@AEBUtagPOINT@@PEAH@.c)
 *     ?MotionDetected@CRearrangeBehavior@@UEAAXNN@Z @ 0x18027E760 (-MotionDetected@CRearrangeBehavior@@UEAAXNN@Z.c)
 *     ?_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z @ 0x18027EEA4 (-_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z.c)
 *     ?OnClickEvent@CPowerButton@@MEAA_NPEAUEvent@DirectUI@@@Z @ 0x18029DB30 (-OnClickEvent@CPowerButton@@MEAA_NPEAUEvent@DirectUI@@@Z.c)
 *     ?_OnEmptySpaceRightClickWithNoSelection@CStartMenuView@@EEAAXPEAUMouseClickEvent@DirectUI@@@Z @ 0x1802C7770 (-_OnEmptySpaceRightClickWithNoSelection@CStartMenuView@@EEAAXPEAUMouseClickEvent@DirectUI@@@Z.c)
 *     ?SetTouchScrollViewerContact@CTileView@@UEAAJIPEAUHWND__@@@Z @ 0x1802D1F70 (-SetTouchScrollViewerContact@CTileView@@UEAAJIPEAUHWND__@@@Z.c)
 *     ?_DetermineContextMenuLocation@CTileView@@AEAAJW4GRID_HOW_SELECTED_FLAGS@@PEAUtagPOINT@@@Z @ 0x1802D4088 (-_DetermineContextMenuLocation@CTileView@@AEAAJW4GRID_HOW_SELECTED_FLAGS@@PEAUtagPOINT@@@Z.c)
 *     ?_GetDockRect@CTileView@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@PEAUtagRECT@@@Z @ 0x1802D4FFC (-_GetDockRect@CTileView@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPP.c)
 *     ?_OnManipulationDelta@CTileView@@AEAAJ_NMMMMM@Z @ 0x1802D7714 (-_OnManipulationDelta@CTileView@@AEAAJ_NMMMMM@Z.c)
 *     ?_OnRearrangeAutoScroll@CTileView@@AEAAXPEAURearrangeAutoScrollEvent@@@Z @ 0x1802D7FC0 (-_OnRearrangeAutoScroll@CTileView@@AEAAXPEAURearrangeAutoScrollEvent@@@Z.c)
 *     ?_OnCommandExecute@CCommandBar@@AEAAXPEAUCommandButtonExecuteEvent@@@Z @ 0x1802E31F8 (-_OnCommandExecute@CCommandBar@@AEAAXPEAUCommandButtonExecuteEvent@@@Z.c)
 *     ?_IsAnimatableTile@CTickle@@AEAAJIPEA_N@Z @ 0x1802F11C0 (-_IsAnimatableTile@CTickle@@AEAAJIPEA_N@Z.c)
 *     ?OnInput@CViewSwitchButtonManager@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802F1F98 (-OnInput@CViewSwitchButtonManager@@QEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?_CheckForAutoZoom@CTileRearrangeBehavior@@AEAAXAEBUtagPOINT@@@Z @ 0x1803449C4 (-_CheckForAutoZoom@CTileRearrangeBehavior@@AEAAXAEBUtagPOINT@@@Z.c)
 *     ?_GetGridContentHeight@CTileRearrangeBehavior@@AEAA?AUCSegment1D@Geometry@@XZ @ 0x180344BC8 (-_GetGridContentHeight@CTileRearrangeBehavior@@AEAA-AUCSegment1D@Geometry@@XZ.c)
 *     ?_IsInAutoZoomRegion@CTileRearrangeBehavior@@AEBA_NAEBUtagPOINT@@H@Z @ 0x180344D74 (-_IsInAutoZoomRegion@CTileRearrangeBehavior@@AEBA_NAEBUtagPOINT@@H@Z.c)
 *     ?GetCurrentImageLocationInScreenCoordinates@CSplashScreenUIController@@UEAAJPEAUtagRECT@@@Z @ 0x1804B9040 (-GetCurrentImageLocationInScreenCoordinates@CSplashScreenUIController@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?OnInput@CTileTapBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18057E4E0 (-OnInput@CTileTapBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 *     ?_OnDragEnter@CLauncherDragDropGestureProvider@@AEAAXPEAULauncherDragDropEvent@@@Z @ 0x180582914 (-_OnDragEnter@CLauncherDragDropGestureProvider@@AEAAXPEAULauncherDragDropEvent@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z @ 0x180135F00 (-DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall DUI_GetElementScreenBounds(struct DirectUI::Element *a1, struct tagRECT *lpPoints)
{
  int RootRelativeBounds; // esi
  HWND v5; // rax
  struct DirectUI::HWNDElement *v7; // [rsp+40h] [rbp+18h] BYREF

  *(_QWORD *)&lpPoints->left = 0LL;
  *(_QWORD *)&lpPoints->right = 0LL;
  RootRelativeBounds = DirectUI::Element::GetRootRelativeBounds(a1, lpPoints);
  if ( RootRelativeBounds >= 0 )
  {
    RootRelativeBounds = DUI_GetElementRootHWNDElement(a1, &v7);
    if ( RootRelativeBounds >= 0 )
    {
      v5 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::HWNDElement *))(*(_QWORD *)v7 + 360LL))(v7);
      MapWindowPoints(v5, 0LL, (LPPOINT)lpPoints, 2u);
    }
  }
  return (unsigned int)RootRelativeBounds;
}
