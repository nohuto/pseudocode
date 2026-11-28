/*
 * XREFs of ?_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBG@Z @ 0x18045FFE0
 * Callers:
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x18045F09C (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_AddScopeForItem@@YAJPEAUIShellItem@@PEAUIScope@@PEBGW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@2@Z @ 0x18045FEB8 (-_AddScopeForItem@@YAJPEAUIShellItem@@PEAUIScope@@PEBGW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@2@.c)
 *     ?_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z @ 0x1804603DC (-_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _AddScopeForLocation(__int64 *a1, __int64 a2, struct IShellItem *a3)
{
  __int64 v3; // rax
  int v7; // ebx
  struct IShellItem *v8; // rcx
  __int64 v9; // rax
  struct ILocationDescription *v10; // rdx
  struct IShellItem *v12; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  struct IShellItem *v14; // [rsp+40h] [rbp-10h] BYREF

  v3 = *a1;
  v14 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, GUID *, struct IShellItem **))(v3 + 160))(
         a1,
         &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
         &v14) >= 0 )
  {
    pv = 0LL;
    v7 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, GUID *, LPVOID *))v14->lpVtbl[1].QueryInterface)(
           v14,
           0LL,
           &GUID_2c1c7e2e_2d0e_4059_831e_1e6f82335c2e,
           &pv);
    if ( v7 >= 0 )
    {
      v12 = 0LL;
      do
      {
        if ( (*(unsigned int (__fastcall **)(LPVOID, __int64, GUID *, struct IShellItem **, _QWORD))(*(_QWORD *)pv + 24LL))(
               pv,
               1LL,
               &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
               &v12,
               0LL) )
        {
          break;
        }
        v7 = (*(__int64 (__fastcall **)(__int64, struct IShellItem *))(*(_QWORD *)a2 + 24LL))(a2, v12);
        ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
      }
      while ( v7 >= 0 );
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
    }
    v8 = v14;
    goto LABEL_14;
  }
  v9 = *a1;
  v12 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, GUID *, struct IShellItem **))(v9 + 112))(
         a1,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v12) >= 0
    || (v7 = _CreateScopeItemForLocation(a3, v10, &v12), v7 >= 0) )
  {
    pv = 0LL;
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))v12->lpVtbl->GetDisplayName)(
           v12,
           2147647488LL,
           &pv) < 0 )
    {
      v7 = 1;
    }
    else
    {
      CoTaskMemFree(pv);
      v7 = _AddScopeForItem((__int64)v12, a2, 0LL);
    }
    v8 = v12;
LABEL_14:
    ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)v7;
}
