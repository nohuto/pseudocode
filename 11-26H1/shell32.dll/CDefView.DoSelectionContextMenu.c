/*
 * XREFs of ?DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 * Callers:
 *     ?DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?OnSelectionSpotlightContextMenu@CDefView@@UEAAJPEBUtagPOINT@@H@Z
 * Callees:
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z
 *     ??1CAutoWaitCursor@@QEAA@XZ
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall CDefView::DoSelectionContextMenu(struct IUnknown **a1, struct tagPOINT *a2, int a3)
{
  void *v6; // rcx
  void *v7; // rcx
  HCURSOR v8[2]; // [rsp+30h] [rbp-38h] BYREF
  void *v9; // [rsp+40h] [rbp-28h] BYREF

  v9 = 0LL;
  CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v8, a1[80]);
  v6 = v9;
  v9 = 0LL;
  if ( v6 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  CDefView::_CreateSelectionContextMenu((CDefView *)a1, 0, &GUID_000214e4_0000_0000_c000_000000000046, &v9);
  CAutoWaitCursor::~CAutoWaitCursor(v8);
  v7 = v9;
  if ( v9 )
  {
    CDefView::_DoContextMenuPopup((__int64)a1, (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))v9, 144, *a2, a3);
    v7 = v9;
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
}
