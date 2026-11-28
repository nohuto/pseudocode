/*
 * XREFs of GetFolderWithSearchRootScopes @ 0x1804F6968
 * Callers:
 *     ?GetScopeAndSubQueries@COtherUsersFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x1802A67B0 (-GetScopeAndSubQueries@COtherUsersFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIS.c)
 *     ?GetScopeAndSubQueries@CHomeGroupUserFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x180482460 (-GetScopeAndSubQueries@CHomeGroupUserFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEA.c)
 *     GetDefaultItemScopes @ 0x1804F6830 (GetDefaultItemScopes.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetFolderWithSearchRootScopes(unsigned int a1, unsigned int a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  int v6; // esi
  _DWORD *v7; // rbp
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF
  BOOL v11[4]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12; // [rsp+80h] [rbp+18h] BYREF

  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *, BOOL *))(*(_QWORD *)a3 + 24LL))(
         a3,
         a1,
         a2,
         &v10,
         v11);
  if ( v6 >= 0 )
  {
    if ( v10 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 64LL))(
             v10,
             0LL,
             &GUID_2c1c7e2e_2d0e_4059_831e_1e6f82335c2e,
             &v9);
      if ( v6 >= 0 )
      {
        v7 = a5;
        do
        {
          if ( (*(unsigned int (__fastcall **)(__int64, __int64, GUID *, __int64 *, _QWORD))(*(_QWORD *)v9 + 24LL))(
                 v9,
                 1LL,
                 &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                 &v12,
                 0LL) )
          {
            break;
          }
          v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a4 + 24LL))(a4, v12);
          if ( v6 >= 0 )
            ++*v7;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        while ( v6 >= 0 );
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    SafeRelease<IShellItemArray>((__int64 *)v11);
  }
  return (unsigned int)v6;
}
