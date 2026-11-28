/*
 * XREFs of ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x1800B4A1C
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1800B42F4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1800E2D68 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::_GetExplorerFlag(CDefView *this)
{
  return (unsigned int)IsExplorerBrowser(*((_QWORD *)this + 80)) != 0 ? 4 : 0;
}
