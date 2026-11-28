/*
 * XREFs of ?_OnEmptyRecycleBin@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802BAB20
 * Callers:
 *     <none>
 * Callees:
 *     SHInvokeCommandOnPidl @ 0x1804EEF3C (SHInvokeCommandOnPidl.c)
 */

__int64 __fastcall CBitBucketViewCB::_OnEmptyRecycleBin(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  unsigned int v3; // ebx

  v3 = SHInvokeCommandOnPidl((LPCWSTR)a1[7].lpVtbl, 0, (LPCITEMIDLIST)a1[8].lpVtbl, (__int64)"empty");
  if ( v3 == 1 )
    MessageBeep(0);
  return v3;
}
