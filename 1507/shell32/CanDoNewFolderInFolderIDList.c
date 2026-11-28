/*
 * XREFs of CanDoNewFolderInFolderIDList @ 0x1804FFA68
 * Callers:
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z @ 0x18025CD44 (-_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     CanDoNewFolderInFolder @ 0x180061540 (CanDoNewFolderInFolder.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CanDoNewFolderInFolderIDList(const ITEMIDLIST *a1)
{
  unsigned int v1; // esi
  void *ppv; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( SHCreateItemFromIDList(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    v1 = CanDoNewFolderInFolder((__int64)ppv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v1;
}
