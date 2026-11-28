/*
 * XREFs of GetDefaultItemScopes @ 0x1804F6830
 * Callers:
 *     ?GetScopeAndSubQueries@CPublishedItemsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x180391B50 (-GetScopeAndSubQueries@CPublishedItemsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPE.c)
 *     ?GetScopeAndSubQueries@CFSFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x1803F6950 (-GetScopeAndSubQueries@CFSFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PE.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetFolderWithSearchRootScopes @ 0x1804F6968 (GetFolderWithSearchRootScopes.c)
 */

__int64 __fastcall GetDefaultItemScopes(__int64 a1, unsigned int a2, int a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  int FolderWithSearchRootScopes; // esi
  _QWORD v12[5]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)a4 + 24LL))(
         a4,
         0LL,
         &BHID_SFViewObject,
         &GUID_dc0ac42a_141e_4876_9c43_824829440de0,
         &v13) < 0 )
  {
    FolderWithSearchRootScopes = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int, GUID *, _QWORD *))(*(_QWORD *)a1 + 64LL))(
                                   a1,
                                   a4,
                                   1LL,
                                   a2,
                                   a3,
                                   &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                                   v12);
    if ( FolderWithSearchRootScopes >= 0 )
    {
      FolderWithSearchRootScopes = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a5 + 24LL))(a5, v12[0]);
      if ( FolderWithSearchRootScopes >= 0 )
        ++*a6;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12[0] + 16LL))(v12[0]);
    }
  }
  else
  {
    FolderWithSearchRootScopes = GetFolderWithSearchRootScopes(a2, a3, v13, a5, (__int64)a6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)FolderWithSearchRootScopes;
}
