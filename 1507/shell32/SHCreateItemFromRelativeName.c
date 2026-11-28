/*
 * XREFs of SHCreateItemFromRelativeName @ 0x180046BB0
 * Callers:
 *     SHCreateItemInKnownFolder @ 0x180046AE0 (SHCreateItemInKnownFolder.c)
 *     ?CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18020113C (-CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DefaultFindUniqueName@@YAJPEBG00HPEAUIShellItem@@PEAPEAG@Z @ 0x18022DE18 (-DefaultFindUniqueName@@YAJPEBG00HPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?CreateItem@CTransferFallback@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x18028C900 (-CreateItem@CTransferFallback@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?RenameItem@CTransferFallback@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x18028D390 (-RenameItem@CTransferFallback@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z.c)
 *     ?_ClearChildFolder@CFSFolder@@IEAAJPEBG@Z @ 0x1803FB850 (-_ClearChildFolder@CFSFolder@@IEAAJPEBG@Z.c)
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180412280 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x180415E0C (-_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x1804176AC (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 *     ?_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z @ 0x1804281C8 (-_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     ?CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z @ 0x1804D3DC4 (-CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z.c)
 *     ?FireChangeNotifyOnItem@AppResolverCacheHelpers@@YAXPEBG0J@Z @ 0x1805A1338 (-FireChangeNotifyOnItem@AppResolverCacheHelpers@@YAXPEBG0J@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180046880 (SHBindToFolderIDListParentEx.c)
 *     SHCreateItemWithParent @ 0x1800494B0 (SHCreateItemWithParent.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HRESULT __stdcall SHCreateItemFromRelativeName(
        IShellItem *psiParent,
        PCWSTR pszName,
        IBindCtx *pbc,
        const IID *const riid,
        void **ppv)
{
  int v8; // esi
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-38h] BYREF
  IShellFolder *psfRoot; // [rsp+48h] [rbp-30h] BYREF
  IShellFolder *psfParent; // [rsp+50h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp-20h] BYREF

  *ppv = 0LL;
  v8 = ((__int64 (__fastcall *)(IShellItem *, _QWORD, const GUID *, GUID *, IShellFolder **))psiParent->lpVtbl->BindToHandler)(
         psiParent,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &psfRoot);
  if ( v8 >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, IBindCtx *, PCWSTR, _QWORD, LPCITEMIDLIST *, _QWORD))psfRoot->lpVtbl->ParseDisplayName)(
           psfRoot,
           0LL,
           pbc,
           pszName,
           0LL,
           &pidl,
           0LL);
    if ( v8 >= 0 )
    {
      v8 = SHBindToFolderIDListParentEx(
             psfRoot,
             pidl,
             0LL,
             &GUID_000214e6_0000_0000_c000_000000000046,
             (void **)&psfParent,
             &ppidlLast);
      if ( v8 >= 0 )
      {
        v8 = SHCreateItemWithParent(0LL, psfParent, ppidlLast, riid, ppv);
        ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
      }
      CoTaskMemFree((LPVOID)pidl);
    }
    ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
  }
  return v8;
}
