/*
 * XREFs of ?GetSyncRootShellItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CDC40
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180045800 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x1805D7374 (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3200 (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHSimpleItemFromAttributes @ 0x1800EE200 (SHSimpleItemFromAttributes.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803CCDCC (-CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1803CDB50 (-GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUISto.c)
 */

__int64 __fastcall Windows::Internal::SyncRootHelpers::GetSyncRootShellItem(
        struct IShellItem *this,
        struct IShellItem *a2,
        struct _GUID *a3,
        void **a4)
{
  unsigned __int16 **v6; // r9
  int StorageProviderInfoFromItem; // ebx
  struct IShellItemVtbl *lpVtbl; // rdi
  void *v9; // rdi
  void *v11; // [rsp+20h] [rbp-60h] BYREF
  struct IShellItem v12; // [rsp+28h] [rbp-58h] BYREF
  PCWSTR pszPath; // [rsp+30h] [rbp-50h] BYREF
  __int64 v14; // [rsp+38h] [rbp-48h]
  __int64 v15; // [rsp+40h] [rbp-40h]
  __int64 v16; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h]
  __int64 v18; // [rsp+58h] [rbp-28h]
  struct IStorageProviderInfo *v19; // [rsp+60h] [rbp-20h] BYREF
  __int64 v20; // [rsp+68h] [rbp-18h]
  __int64 v21; // [rsp+70h] [rbp-10h]

  *(_QWORD *)&a3->Data1 = 0LL;
  v12.lpVtbl = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  v20 = -1LL;
  v21 = -1LL;
  Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((CStorageProviderInfo **)&v12);
  StorageProviderInfoFromItem = Windows::Internal::SyncRootHelpers::GetStorageProviderInfoFromItem(this, &v12, &v19, v6);
  if ( StorageProviderInfoFromItem >= 0 )
  {
    lpVtbl = v12.lpVtbl;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    StorageProviderInfoFromItem = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, __int64 *))lpVtbl->QueryInterface
                                   + 3))(
                                    lpVtbl,
                                    &v16);
    if ( StorageProviderInfoFromItem >= 0 )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
      StorageProviderInfoFromItem = CSyncRootManager_CreateInstance(&GUID_1263ae13_1a76_444f_9203_3bc9ba482e3f, &v11);
      if ( StorageProviderInfoFromItem >= 0 )
      {
        v9 = v11;
        pszPath = 0LL;
        v14 = 0LL;
        v15 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
        v14 = -1LL;
        v15 = -1LL;
        StorageProviderInfoFromItem = (*(__int64 (__fastcall **)(void *, __int64, struct IStorageProviderInfo *, PCWSTR *))(*(_QWORD *)v9 + 72LL))(
                                        v9,
                                        v16,
                                        v19,
                                        &pszPath);
        if ( StorageProviderInfoFromItem >= 0 )
          StorageProviderInfoFromItem = SHSimpleItemFromAttributes(
                                          pszPath,
                                          0x10u,
                                          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                          (void **)a3);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((CStorageProviderInfo **)&v12);
  return (unsigned int)StorageProviderInfoFromItem;
}
