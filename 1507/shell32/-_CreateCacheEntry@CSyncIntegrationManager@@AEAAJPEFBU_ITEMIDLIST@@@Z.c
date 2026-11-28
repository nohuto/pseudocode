/*
 * XREFs of ?_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEFBU_ITEMIDLIST@@@Z @ 0x180010A00
 * Callers:
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEFBU_ITEMIDLIST@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800102B8 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEFBU_ITEMIDLIST@@AEBU_tagpropertykey@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x180010E30 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180010FC8 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z @ 0x180010FE4 (-Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrapp.c)
 *     ??$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Z @ 0x180011D00 (--$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AEAPEAUIShel.c)
 *     sub_1800121D8 @ 0x1800121D8 (sub_1800121D8.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CSyncIntegrationManager::_CreateCacheEntry(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST *a2)
{
  HRESULT v4; // ebx
  int LastError; // eax
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  __int64 v8; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v9[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+40h] [rbp-10h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&ppv);
  v4 = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v8);
    v10 = 0LL;
    v9[0] = ppv;
    v4 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Shell::SyncStatus::CCacheEntry,ISyncStatusCacheEntry,IShellItem * &,IPropertyStore * &>(
           &v8,
           v9,
           &v10);
    if ( v4 >= 0 )
    {
      v4 = -2147023436;
      Microsoft::WRL::Wrappers::Mutex::Lock((char *)this + 160, v9, 500LL);
      if ( (unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(v9) )
      {
        v4 = sub_1800121D8((char *)this + 88, &v8);
        if ( !ReleaseMutex((HANDLE)v9[1]) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          RaiseException(LastError, 1u, 0, 0LL);
          __debugbreak();
        }
      }
    }
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v8);
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&ppv);
  return (unsigned int)v4;
}
