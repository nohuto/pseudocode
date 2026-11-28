/*
 * XREFs of ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x1803036C4
 * Callers:
 *     ?_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1801E5240 (-_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z @ 0x1803005B8 (-GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z @ 0x1803BB788 (-ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z.c)
 *     ?ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z @ 0x1803BB924 (-ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z.c)
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x18044F530 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x18044FC10 (-OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?OnStateChange@CScopeDialog@@UEAAJPEAUIShellView@@K@Z @ 0x180450010 (-OnStateChange@CScopeDialog@@UEAAJPEAUIShellView@@K@Z.c)
 *     ?_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z @ 0x180450708 (-_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180451948 (-_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x180453178 (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x18045F09C (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ @ 0x18046124C (-_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_PruneToUsersProfile@CPublishedUsersFilesDescription@@IEAAXPEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@_N@Z @ 0x1804B05C8 (-_PruneToUsersProfile@CPublishedUsersFilesDescription@@IEAAXPEAV-$CDPARelease@UIPublishedItemDes.c)
 *     s_GetShellItemBasedOnSelectionModel @ 0x180524EB4 (s_GetShellItemBasedOnSelectionModel.c)
 *     ?CopyItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x18059FFE0 (-CopyItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?MoveItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x1805A0960 (-MoveItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     ?OpenItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x1805A0A80 (-OpenItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RemoveItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x1805A0E10 (-RemoveItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall IsLibrary(struct IShellItem *a1)
{
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  bool v3; // bl
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  QueryInterface = a1->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  v3 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v5) >= 0 )
  {
    v6 = 0LL;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, __int128 *))(*(_QWORD *)v5 + 112LL))(
           v5,
           &PKEY_NamespaceCLSID,
           &v6) >= 0
      && _(&v6, &GUID_a5a3563a_5755_4a6f_854e_afa3230b199f) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return v3;
}
