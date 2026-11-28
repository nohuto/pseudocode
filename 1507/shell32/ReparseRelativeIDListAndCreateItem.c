/*
 * XREFs of ReparseRelativeIDListAndCreateItem @ 0x1804E8500
 * Callers:
 *     ReparseRelativeIDListFromFolder @ 0x1804E85D4 (ReparseRelativeIDListFromFolder.c)
 * Callees:
 *     SHBindToFolderIDListParent @ 0x180046850 (SHBindToFolderIDListParent.c)
 *     SHCreateItemWithParent @ 0x1800494B0 (SHCreateItemWithParent.c)
 *     ReparseRelativeIDListInternal @ 0x1800D3840 (ReparseRelativeIDListInternal.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ReparseRelativeIDListAndCreateItem(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, IUnknown **),
        unsigned __int16 *a2,
        IShellFolder *a3,
        char a4,
        LPCITEMIDLIST pidl,
        void *ppv)
{
  void **v6; // rdi
  int v8; // esi
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-18h] BYREF

  v6 = (void **)ppv;
  *(_QWORD *)ppv = 0LL;
  v8 = ReparseRelativeIDListInternal(a1, a2, (__int64)a3, a3, a4, 0LL, (LPVOID *)&pidl);
  if ( v8 >= 0 )
  {
    v8 = SHBindToFolderIDListParent(a3, pidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
    if ( v8 >= 0 )
    {
      v8 = SHCreateItemWithParent(0LL, (IShellFolder *)ppv, ppidlLast, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v6);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)v8;
}
