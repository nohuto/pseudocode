/*
 * XREFs of ?_OnCDClearStaging@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18039BF90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIDListRoot@CCDBurnFolder@@QEAAPEBU_ITEMIDLIST_ABSOLUTE@@XZ @ 0x18039B238 (-GetIDListRoot@CCDBurnFolder@@QEAAPEBU_ITEMIDLIST_ABSOLUTE@@XZ.c)
 *     SHInvokeCommandOnPidl @ 0x1804EEF3C (SHInvokeCommandOnPidl.c)
 */

__int64 __fastcall CCDBurnFolderViewCB::_OnCDClearStaging(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  const ITEMIDLIST *IDListRoot; // rax

  IDListRoot = (const ITEMIDLIST *)CCDBurnFolder::GetIDListRoot((CCDBurnFolder *)a1[11].lpVtbl);
  return SHInvokeCommandOnPidl((LPCWSTR)a1[7].lpVtbl, (DWORD)a1[5].lpVtbl, IDListRoot, (__int64)"cleanup");
}
