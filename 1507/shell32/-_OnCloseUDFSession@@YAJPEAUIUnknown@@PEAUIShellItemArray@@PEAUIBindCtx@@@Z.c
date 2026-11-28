/*
 * XREFs of ?_OnCloseUDFSession@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180481240
 * Callers:
 *     <none>
 * Callees:
 *     SHInvokeCommandOnPidl @ 0x1804EEF3C (SHInvokeCommandOnPidl.c)
 */

__int64 __fastcall _OnCloseUDFSession(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return SHInvokeCommandOnPidl(
           (LPCWSTR)a1[1].lpVtbl,
           (DWORD)a1[3].lpVtbl,
           (LPCITEMIDLIST)a1[2].lpVtbl,
           (__int64)"closeSession");
}
