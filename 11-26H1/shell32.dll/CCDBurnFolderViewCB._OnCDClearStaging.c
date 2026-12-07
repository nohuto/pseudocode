/*
 * XREFs of ?_OnCDClearStaging@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIDListRoot@CCDBurnFolder@@QEAAPEBU_ITEMIDLIST_ABSOLUTE@@XZ
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z
 */

__int64 __fastcall CCDBurnFolderViewCB::_OnCDClearStaging(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  const ITEMIDLIST *IDListRoot; // rax

  IDListRoot = (const ITEMIDLIST *)CCDBurnFolder::GetIDListRoot((CCDBurnFolder *)a1[12].lpVtbl);
  return SHInvokeCommandOnPidl((const WCHAR *)a1[8].lpVtbl, (DWORD)a1[6].lpVtbl, IDListRoot);
}
