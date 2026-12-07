/*
 * XREFs of ?SHInvokeCommandOnItem@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@IPEBD@Z
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ
 * Callees:
 *     ?_InvokeCommandOnChildIDs@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IIIPEBDPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SHInvokeCommandOnItem(const WCHAR *pszPath, DWORD dwAttrb, struct IShellItem *a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v6; // ebx
  __int64 v8; // [rsp+50h] [rbp-30h] BYREF
  __int64 v9; // [rsp+58h] [rbp-28h] BYREF
  LPITEMIDLIST pidl; // [rsp+60h] [rbp-20h] BYREF
  struct IShellFolder *v11; // [rsp+68h] [rbp-18h] BYREF

  lpVtbl = a3->lpVtbl;
  pidl = 0LL;
  v11 = 0LL;
  v9 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a3,
         &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v9);
  if ( v6 >= 0 )
  {
    v8 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, LPITEMIDLIST *))(*(_QWORD *)v9 + 32LL))(
           v9,
           0LL,
           &v8,
           &pidl);
    if ( v6 >= 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellFolder **))v8)(
             v8,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v11);
      if ( v6 < 0 )
      {
        ILFree(pidl);
        pidl = 0LL;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    if ( v6 >= 0 )
    {
      v6 = _InvokeCommandOnChildIDs(pszPath, dwAttrb, v11, (const struct _ITEMID_CHILD *const *)&pidl, 1u);
      CoTaskMemFree(pidl);
      ((void (__fastcall *)(struct IShellFolder *))v11->lpVtbl->Release)(v11);
    }
  }
  return (unsigned int)v6;
}
