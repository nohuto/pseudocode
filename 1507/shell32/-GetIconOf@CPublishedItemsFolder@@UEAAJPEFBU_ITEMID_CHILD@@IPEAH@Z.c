/*
 * XREFs of ?GetIconOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1803914F0
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     SHIconIndexFromPIDL @ 0x1800AF390 (SHIconIndexFromPIDL.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?v_GetTargetParentAndItem@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x180394DE0 (-v_GetTargetParentAndItem@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAP.c)
 *     ?v_IsLibrary@CLibrariesFolderBase@@MEAAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180467780 (-v_IsLibrary@CLibrariesFolderBase@@MEAAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CPublishedItemsFolder::GetIconOf(
        CPublishedItemsFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        int *a4)
{
  CLibrariesFolderBase *v4; // rdi
  int TargetParentAndItem; // esi
  struct IShellFolder *v9; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a4 = -1;
  v4 = (CPublishedItemsFolder *)((char *)this - 88);
  TargetParentAndItem = CPublishedItemsFolder::v_GetTargetParentAndItem(
                          (CPublishedItemsFolder *)((char *)this - 88),
                          a2,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          (void **)&v9,
                          (struct _ITEMID_CHILD **)&pv);
  if ( TargetParentAndItem >= 0 )
  {
    if ( (a3 & 0x20) == 0 && CLibrariesFolderBase::v_IsLibrary(v4, v9, (const struct _ITEMID_CHILD *)pv) )
    {
      TargetParentAndItem = DisplayNameOfW(
                              (CControlPanelCategoryFolder *)v9,
                              (const struct _ITEMID_CHILD *)pv,
                              1u,
                              pszPath,
                              0x104u);
      if ( TargetParentAndItem < 0 )
        goto LABEL_9;
      if ( PathFileExistsW(pszPath) )
      {
LABEL_8:
        TargetParentAndItem = SHIconIndexFromPIDL(v9, (__int64)pv, a3, a4);
        goto LABEL_9;
      }
      TargetParentAndItem = -2147024894;
    }
    if ( TargetParentAndItem >= 0 )
      goto LABEL_8;
LABEL_9:
    CoTaskMemFree(pv);
    ((void (__fastcall *)(struct IShellFolder *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)TargetParentAndItem;
}
