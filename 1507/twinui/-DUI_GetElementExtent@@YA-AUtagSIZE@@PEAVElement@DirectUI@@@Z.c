/*
 * XREFs of ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x180546D04
 * Callers:
 *     ?MapInputToZoomTarget@CZoom@@QEAAXPEAVElement@DirectUI@@AEBUCPoint@Geometry@@PEAM2@Z @ 0x1802DFCC0 (-MapInputToZoomTarget@CZoom@@QEAAXPEAVElement@DirectUI@@AEBUCPoint@Geometry@@PEAM2@Z.c)
 *     ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x18034DA50 (-_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA-AUtagPOINT@@AEBUCPo.c)
 *     ?_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x18034DB94 (-_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AEAA-AUtagPOINT@@AEBUCPoint@Geometry@@@.c)
 *     ?OnPropertyChanged@CAppSpaceElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18034EFD0 (-OnPropertyChanged@CAppSpaceElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?GetHeight@CFloatingBar@@UEAAJPEAH@Z @ 0x180430F80 (-GetHeight@CFloatingBar@@UEAAJPEAH@Z.c)
 *     ?_CreateAutoCompleteFlyout@CUNCBar@@IEAAJPEAVElement@DirectUI@@@Z @ 0x180434A94 (-_CreateAutoCompleteFlyout@CUNCBar@@IEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateBasketControlSizing@CBasketActionBar@@AEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z @ 0x180437BA4 (-_UpdateBasketControlSizing@CBasketActionBar@@AEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z.c)
 *     ?_UpdateControlSizing@CSaveActionBar@@AEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z @ 0x180437F28 (-_UpdateControlSizing@CSaveActionBar@@AEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z.c)
 *     ?_UpdateUNCControlSizing@CUNCBar@@IEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z @ 0x180438440 (-_UpdateUNCControlSizing@CUNCBar@@IEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z.c)
 *     ?_TimerCallback@ExplorerBrowser@@IEAAXXZ @ 0x18043B0B4 (-_TimerCallback@ExplorerBrowser@@IEAAXXZ.c)
 *     ?_UpdateScrollViewerPosition@UIUNCAutoCompleteList@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18043DD28 (-_UpdateScrollViewerPosition@UIUNCAutoCompleteList@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_CalculateMaxBounds@RestrictAutoCompleteBounds@@AEAA?AUtagSIZE@@XZ @ 0x1804432E0 (-_CalculateMaxBounds@RestrictAutoCompleteBounds@@AEAA-AUtagSIZE@@XZ.c)
 *     ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546D38 (-DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     ?DUI_TransformLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@HH1@Z @ 0x18054760C (-DUI_TransformLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@HH1@Z.c)
 *     ?DUI_TransformPoint@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEBU1@1@Z @ 0x180547684 (-DUI_TransformPoint@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEBU1@1@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

struct tagSIZE __fastcall DUI_GetElementExtent(struct DirectUI::Element *a1)
{
  __int64 v1; // rbx
  struct DirectUI::Value *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  v1 = (__int64)*DirectUI::Element::GetExtent(a1, &v3);
  CValuePtr::Release(&v3);
  return (struct tagSIZE)v1;
}
