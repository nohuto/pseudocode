/*
 * XREFs of ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800B3E80
 * Callers:
 *     ?DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1800B3DA8 (-DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x1800B3FE8 (-_ExplorerCommand@CDefView@@AEAAJI@Z.c)
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800D09D0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x18034A18C (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 * Callees:
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B6370 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z @ 0x1800D1660 (-_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_CreateSelectionContextMenu(CDefView *this, int a2, const struct _GUID *a3, void **a4)
{
  int Items; // ebx
  struct IContextMenu *v9; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  v9 = 0LL;
  Items = CDefView::_GetItems(
            this,
            a2 != 0 ? -2147483647 : 1,
            1,
            &GUID_000214e4_0000_0000_c000_000000000046,
            (void **)&v9);
  if ( Items >= 0 )
  {
    Items = CDefView::_TryModifyMenu(this, v9, 0, a3, a4);
    ((void (__fastcall *)(struct IContextMenu *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)Items;
}
