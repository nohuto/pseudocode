/*
 * XREFs of ?SetNameOf@CResultsFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z @ 0x18035C160
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18035BA80 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z @ 0x18035C40C (-_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z.c)
 *     ?_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z @ 0x18035C7F8 (-_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CResultsFolder::SetNameOf(
        CResultsFolder *this,
        HWND a2,
        const struct _ITEMID_CHILD *a3,
        const unsigned __int16 *a4,
        BOOL a5,
        struct _ITEMID_CHILD **a6)
{
  int v10; // esi
  __int64 v11; // rbx
  LPWSTR FileNameW; // rdi
  const struct _ITEMID_CHILD *v13; // rbx
  int FolderIndex; // eax
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  void *v17; // [rsp+38h] [rbp-50h] BYREF

  if ( a6 )
    *a6 = 0LL;
  v10 = CResultsFolder::QueryItemFolderInterface(
          (CResultsFolder *)((char *)this + 32),
          a3,
          &GUID_000214e6_0000_0000_c000_000000000046,
          &v17);
  if ( v10 >= 0 )
  {
    pv = 0LL;
    v11 = *(_QWORD *)v17;
    FileNameW = PathFindFileNameW(a4);
    v10 = (*(__int64 (__fastcall **)(void *, HWND, const struct _ITEMID_CHILD *, LPWSTR, BOOL, unsigned __int64))(v11 + 96))(
            v17,
            a2,
            a3,
            FileNameW,
            a5,
            (unsigned __int64)&pv & -(__int64)(a6 != 0LL));
    if ( v10 >= 0 )
    {
      v13 = (const struct _ITEMID_CHILD *)pv;
      if ( pv )
      {
        FolderIndex = CResultsFolder::_GetFolderIndex(a3);
        v10 = CResultsFolder::_AddDataToIDList((CResultsFolder *)((char *)this - 32), v13, FolderIndex, a6);
        CoTaskMemFree(pv);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v10;
}
