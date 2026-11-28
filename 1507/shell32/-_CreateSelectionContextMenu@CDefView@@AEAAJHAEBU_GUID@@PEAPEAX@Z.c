/*
 * XREFs of ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x180422C00
 * Callers:
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180081570 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18027A1F0 (-OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x180281C98 (-_ExplorerCommand@CDefView@@AEAAJI@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x180287188 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18012FDD4 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z @ 0x180423030 (-_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDefView::_CreateSelectionContextMenu(CDefView *this, int a2, const struct _GUID *a3, void **a4)
{
  int Items; // esi
  struct IContextMenu *v9; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  Items = CDefView::_GetItems(
            this,
            (a2 != 0 ? 0x80000000 : 0) | 1,
            1,
            &GUID_000214e4_0000_0000_c000_000000000046,
            (void **)&v9);
  if ( Items >= 0 )
  {
    Items = CDefView::_TryModifyMenu((IUnknown *)this, v9, 0, a3, a4);
    ((void (__fastcall *)(struct IContextMenu *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)Items;
}
