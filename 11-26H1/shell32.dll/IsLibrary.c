/*
 * XREFs of ?IsLibrary@@YA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z
 *     ?_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ
 *     ?_PruneToUsersProfile@CPublishedUsersFilesDescription@@IEAAXPEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@_N@Z
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z
 *     ?CopyItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z
 *     ?GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z
 *     ?MoveItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z
 *     ?OnStateChange@CScopeDialog@@UEAAJPEAUIShellView@@K@Z
 *     ?OpenItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z
 *     ?RemoveItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@K@Z
 *     ?ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z
 *     ?ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z
 *     s_GetShellItemBasedOnSelectionModel
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
