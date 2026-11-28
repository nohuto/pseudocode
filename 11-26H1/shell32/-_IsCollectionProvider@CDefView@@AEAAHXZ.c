/*
 * XREFs of ?_IsCollectionProvider@CDefView@@AEAAHXZ @ 0x180043A38
 * Callers:
 *     ?_GetResultShape@CDefView@@AEAAJPEAPEAUIResultShape@@@Z @ 0x1800435B0 (-_GetResultShape@CDefView@@AEAAJPEAPEAUIResultShape@@@Z.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800442AC (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x180044824 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18016E8C0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x1801B1614 (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x180043BD0 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 */

_BOOL8 __fastcall CDefView::_IsCollectionProvider(CDefView *this)
{
  return (CDefView::_GetViewFlags(this) & 0x1000) != 0;
}
