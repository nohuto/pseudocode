/*
 * XREFs of ?DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546F94
 * Callers:
 *     ?_LaunchFlyout@CSystemTileElement@@AEAAJXZ @ 0x180306D8C (-_LaunchFlyout@CSystemTileElement@@AEAAJXZ.c)
 *     ?GetViewRect@CPickerController@@UEAAJPEAUtagRECT@@@Z @ 0x1804154B0 (-GetViewRect@CPickerController@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?_CreateAutoCompleteFlyout@CUNCBar@@IEAAJPEAVElement@DirectUI@@@Z @ 0x180434A94 (-_CreateAutoCompleteFlyout@CUNCBar@@IEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_SyncWindowPosition@CFloatingBar@@IEAAXW4SYNC_WINDOW_POSTION_OPTION@1@PEBUtagRECT@@@Z @ 0x1804377C4 (-_SyncWindowPosition@CFloatingBar@@IEAAXW4SYNC_WINDOW_POSTION_OPTION@1@PEBUtagRECT@@@Z.c)
 *     ?OnListenedEvent@CNavigationBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180441310 (-OnListenedEvent@CNavigationBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnListenedPropertyChanged@RestrictAutoCompleteBounds@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180442F20 (-OnListenedPropertyChanged@RestrictAutoCompleteBounds@@UEAAXPEAVElement@DirectUI@@PEBUPropertyIn.c)
 *     ?_CalculateMaxBounds@RestrictAutoCompleteBounds@@AEAA?AUtagSIZE@@XZ @ 0x1804432E0 (-_CalculateMaxBounds@RestrictAutoCompleteBounds@@AEAA-AUtagSIZE@@XZ.c)
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180490FD8 (-_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546D38 (-DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall DUI_GetRootRelativeBounds(DirectUI::Element *a1, __int64 a2, tagRECT *a3)
{
  struct DirectUI::Element *Root; // rax
  __int64 v6; // r8
  unsigned int v7; // ebx

  Root = DirectUI::Element::GetRoot(a1);
  v7 = 0;
  if ( Root )
  {
    DUI_GetElementRelativeRect(a1, (__int64)Root, v6, (__int64)a3);
  }
  else
  {
    SetRectEmpty(a3);
    return (unsigned int)-2147467259;
  }
  return v7;
}
