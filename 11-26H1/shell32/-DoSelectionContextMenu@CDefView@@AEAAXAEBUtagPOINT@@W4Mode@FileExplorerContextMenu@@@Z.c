/*
 * XREFs of ?DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1800B3DA8
 * Callers:
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800B5A20 (-OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z @ 0x180213AE0 (-DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z.c)
 *     ?OnSelectionSpotlightContextMenu@CDefView@@UEAAJPEBUtagPOINT@@H@Z @ 0x180340B50 (-OnSelectionSpotlightContextMenu@CDefView@@UEAAJPEBUtagPOINT@@H@Z.c)
 * Callees:
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x18003B15C (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x18003BA5C (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800B3E80 (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1800E2D68 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CDefView::DoSelectionContextMenu(struct IUnknown **a1, _QWORD *a2, int a3)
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
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  CDefView::_CreateSelectionContextMenu((CDefView *)a1, 0, &GUID_000214e4_0000_0000_c000_000000000046, &v9);
  CAutoWaitCursor::~CAutoWaitCursor(v8);
  v7 = v9;
  if ( v9 )
  {
    CDefView::_DoContextMenuPopup(a1, v9, 144LL, *a2, a3);
    v7 = v9;
  }
  if ( v7 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
}
