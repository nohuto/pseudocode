/*
 * XREFs of ?ReloadSyncStatus@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ @ 0x18058A610
 * Callers:
 *     <none>
 * Callees:
 *     Template_zq @ 0x18002D220 (Template_zq.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Reset@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ @ 0x18058A750 (-Reset@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ.c)
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ @ 0x18058A8AC (-_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::ReloadSyncStatus(LPCITEMIDLIST *this)
{
  int v2; // esi
  void *v3; // rdi
  __int64 v4; // rcx
  void *v5; // rdi
  void *ppv; // [rsp+20h] [rbp-20h] BYREF
  const wchar_t *v8; // [rsp+28h] [rbp-18h] BYREF
  __int64 v9; // [rsp+30h] [rbp-10h]
  __int64 v10; // [rsp+38h] [rbp-8h]

  v2 = Windows::Shell::SyncStatus::CCacheEntry::Reset((Windows::Shell::SyncStatus::CCacheEntry *)this);
  if ( v2 < 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000) != 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
      if ( SHCreateItemFromIDList(this[5], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        v8 = 0LL;
        v9 = 0LL;
        v10 = 0LL;
        v3 = ppv;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
        v9 = -1LL;
        v10 = -1LL;
        if ( (*(int (__fastcall **)(void *, __int64, const wchar_t **))(*(_QWORD *)v3 + 40LL))(v3, 2147844096LL, &v8) >= 0
          || (v5 = ppv,
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8),
              v9 = -1LL,
              v10 = -1LL,
              (*(int (__fastcall **)(void *, __int64, const wchar_t **))(*(_QWORD *)v5 + 40LL))(v5, 2147647488LL, &v8) >= 0) )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000) != 0 )
            Template_zq(v4, &Shell32_SyncIntegration_SyncStatusProvider_SyncReloadFail, v8, v2);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
      }
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
    }
  }
  else
  {
    Windows::Shell::SyncStatus::CCacheEntry::_QueueChange((Windows::Shell::SyncStatus::CCacheEntry *)this);
  }
  return (unsigned int)v2;
}
