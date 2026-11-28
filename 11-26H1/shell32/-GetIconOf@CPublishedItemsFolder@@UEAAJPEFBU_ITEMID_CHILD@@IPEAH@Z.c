/*
 * XREFs of ?GetIconOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x180470710
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x180083CF0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?v_GetTargetParentAndItem@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x180473C60 (-v_GetTargetParentAndItem@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAP.c)
 *     ?v_IsLibrary@CLibrariesFolderBase@@MEAAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1805A2990 (-v_IsLibrary@CLibrariesFolderBase@@MEAAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItemsFolder::GetIconOf(
        CPublishedItemsFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        int *a4)
{
  CLibrariesFolderBase *v4; // rsi
  HRESULT TargetParentAndItem; // ebx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellFolder *v10; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  v4 = (CPublishedItemsFolder *)((char *)this - 88);
  *a4 = -1;
  v10 = 0LL;
  pidl = 0LL;
  TargetParentAndItem = CPublishedItemsFolder::v_GetTargetParentAndItem(
                          (CPublishedItemsFolder *)((char *)this - 88),
                          a2,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          (void **)&v10,
                          (struct _ITEMID_CHILD **)&pidl);
  if ( TargetParentAndItem >= 0 )
  {
    if ( (a3 & 0x20) == 0 && CLibrariesFolderBase::v_IsLibrary(v4, v10, (const struct _ITEMID_CHILD *)pidl) )
    {
      TargetParentAndItem = DisplayNameOfW((__int64)v10, pidl, 1u, pszPath, 0x104u);
      if ( TargetParentAndItem < 0 )
      {
LABEL_8:
        ILFree(pidl);
        ((void (__fastcall *)(struct IShellFolder *))v10->lpVtbl->Release)(v10);
        return (unsigned int)TargetParentAndItem;
      }
      if ( !PathFileExistsW(pszPath) )
      {
        TargetParentAndItem = -2147024894;
        goto LABEL_8;
      }
    }
    TargetParentAndItem = SHIconIndexFromPIDL(v10, pidl, a3, a4);
    goto LABEL_8;
  }
  return (unsigned int)TargetParentAndItem;
}
