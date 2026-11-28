/*
 * XREFs of ?_GetShellItemArraySelected@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z @ 0x18017C578
 * Callers:
 *     ?FetchProperties@CStatusBarModuleInner@@AEAAX_N0AEBUhstring@winrt@@@Z @ 0x180239E54 (-FetchProperties@CStatusBarModuleInner@@AEAAX_N0AEBUhstring@winrt@@@Z.c)
 *     ?_FetchProperties_Old@CStatusBarModuleInner@@AEAAX_N@Z @ 0x180240704 (-_FetchProperties_Old@CStatusBarModuleInner@@AEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CStatusBarModuleInner::_GetShellItemArraySelected(
        CStatusBarModuleInner *this,
        struct IFolderView *a2,
        struct IShellItemArray **a3,
        unsigned int *a4)
{
  struct IFolderViewVtbl *lpVtbl; // rax
  int v8; // ecx
  int v10; // eax
  int v11; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  lpVtbl = a2->lpVtbl;
  v11 = 0;
  v8 = ((__int64 (__fastcall *)(struct IFolderView *, __int64, int *))lpVtbl->ItemCount)(a2, 1LL, &v11);
  if ( v8 >= 0 )
  {
    v10 = v11;
    if ( v11 < 0 )
    {
      *a4 = -1;
      return (unsigned int)-2147024362;
    }
    else
    {
      v8 = 0;
      *a4 = v11;
      if ( (unsigned int)(v10 - 1) <= 0x62 )
      {
        v8 = ((__int64 (__fastcall *)(struct IFolderView *, __int64, GUID *, struct IShellItemArray **))a2->lpVtbl->Items)(
               a2,
               1LL,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               a3);
        if ( v8 < 0 )
          *a4 = 0;
      }
    }
  }
  return (unsigned int)v8;
}
