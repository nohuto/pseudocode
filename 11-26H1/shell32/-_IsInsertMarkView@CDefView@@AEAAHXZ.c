/*
 * XREFs of ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x18003F580
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x18003D164 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1801D8BA0 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x1801E0380 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     ?MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z @ 0x18033EE20 (-MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z.c)
 * Callees:
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x18003F5E0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18003FDA4 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?_IsAutoArrange@CDefView@@AEAAHXZ @ 0x18003FFEC (-_IsAutoArrange@CDefView@@AEAAHXZ.c)
 */

_BOOL8 __fastcall CDefView::_IsInsertMarkView(struct IViewSettings **this)
{
  return !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 52))
      && ((unsigned int)CDefView::_IsAutoArrange((CDefView *)this)
       || IViewSettings_GetViewMode(this[173]) == FVM_DETAILS
       || IViewSettings_GetViewMode(this[173]) == FVM_LIST);
}
