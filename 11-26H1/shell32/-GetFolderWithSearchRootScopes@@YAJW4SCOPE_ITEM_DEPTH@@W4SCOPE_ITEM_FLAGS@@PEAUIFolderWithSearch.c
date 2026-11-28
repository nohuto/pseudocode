/*
 * XREFs of ?GetFolderWithSearchRootScopes@@YAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIFolderWithSearchRoot@@PEAUIScope@@PEAH@Z @ 0x180470598
 * Callers:
 *     ?GetDefaultItemScopes@@YAJPEAUIScopeFactory@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIShellItem@@PEAUIScope@@PEAH@Z @ 0x180470198 (-GetDefaultItemScopes@@YAJPEAUIScopeFactory@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIShellI.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetFolderWithSearchRootScopes(unsigned int a1, unsigned int a2, __int64 *a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rax
  __int64 (__fastcall *v7)(__int64 *, _QWORD, _QWORD, __int64 *, __int64 *); // rax
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF
  __int64 v12; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h] BYREF

  v5 = *a3;
  v12 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64 *, __int64 *))(v5 + 24);
  v13 = 0LL;
  v8 = v7(a3, a1, a2, &v12, &v13);
  if ( v8 >= 0 )
  {
    if ( v12 )
    {
      v11 = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v12 + 64LL))(
             v12,
             0LL,
             &GUID_2c1c7e2e_2d0e_4059_831e_1e6f82335c2e,
             &v11);
      if ( v8 >= 0 )
      {
        v10 = 0LL;
        do
        {
          if ( (*(unsigned int (__fastcall **)(__int64, __int64, GUID *, __int64 *, _QWORD))(*(_QWORD *)v11 + 24LL))(
                 v11,
                 1LL,
                 &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                 &v10,
                 0LL) )
          {
            break;
          }
          v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a4 + 24LL))(a4, v10);
          if ( v8 >= 0 )
            ++*a5;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        while ( v8 >= 0 );
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    SafeRelease<IUpdatableItemSet>(&v13);
  }
  return (unsigned int)v8;
}
