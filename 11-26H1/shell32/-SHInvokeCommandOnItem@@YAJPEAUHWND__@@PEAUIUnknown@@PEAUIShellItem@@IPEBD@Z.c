/*
 * XREFs of ?SHInvokeCommandOnItem@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@IPEBD@Z @ 0x1801EC430
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18011D898 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ @ 0x1803B1F1C (-NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_InvokeCommandOnChildIDs@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IIIPEBDPEBG@Z @ 0x1802CCE3C (-_InvokeCommandOnChildIDs@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHInvokeCommandOnItem(HWND pszPath, DWORD dwAttrb, struct IShellItem *a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v6; // ebx
  unsigned int v8; // [rsp+30h] [rbp-50h]
  const unsigned __int16 *v9; // [rsp+40h] [rbp-40h]
  __int64 v10; // [rsp+50h] [rbp-30h] BYREF
  __int64 v11; // [rsp+58h] [rbp-28h] BYREF
  LPITEMIDLIST pidl; // [rsp+60h] [rbp-20h] BYREF
  struct IShellFolder *v13; // [rsp+68h] [rbp-18h] BYREF

  lpVtbl = a3->lpVtbl;
  pidl = 0LL;
  v13 = 0LL;
  v11 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a3,
         &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v11);
  if ( v6 >= 0 )
  {
    v10 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, LPITEMIDLIST *))(*(_QWORD *)v11 + 32LL))(
           v11,
           0LL,
           &v10,
           &pidl);
    if ( v6 >= 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellFolder **))v10)(
             v10,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v13);
      if ( v6 < 0 )
      {
        ILFree(pidl);
        pidl = 0LL;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    if ( v6 >= 0 )
    {
      v6 = _InvokeCommandOnChildIDs(
             pszPath,
             dwAttrb,
             v13,
             (const struct _ITEMID_CHILD *const *)&pidl,
             1u,
             0x100000u,
             v8,
             0LL,
             v9);
      CoTaskMemFree(pidl);
      ((void (__fastcall *)(struct IShellFolder *))v13->lpVtbl->Release)(v13);
    }
  }
  return (unsigned int)v6;
}
