/*
 * XREFs of ?ReloadSyncStatus@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Reset@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0zq_EventWriteTransfer
 */

__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::ReloadSyncStatus(LPCITEMIDLIST *this)
{
  int v2; // esi
  void *v3; // rdi
  int (__fastcall *v4)(void *, __int64, const wchar_t **); // rbx
  __int64 v5; // rcx
  void *v6; // rdi
  int (__fastcall *v7)(void *, __int64, const wchar_t **); // rbx
  void *ppv; // [rsp+20h] [rbp-20h] BYREF
  const wchar_t *v10; // [rsp+28h] [rbp-18h] BYREF
  __int64 v11; // [rsp+30h] [rbp-10h]
  __int64 v12; // [rsp+38h] [rbp-8h]

  v2 = Windows::Shell::SyncStatus::CCacheEntry::Reset((Windows::Shell::SyncStatus::CCacheEntry *)this);
  if ( v2 < 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x200000000LL) != 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      if ( SHCreateItemFromIDList(this[5], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        v3 = ppv;
        v10 = 0LL;
        v11 = 0LL;
        v12 = 0LL;
        v4 = *(int (__fastcall **)(void *, __int64, const wchar_t **))(*(_QWORD *)ppv + 40LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v10);
        v11 = -1LL;
        v12 = -1LL;
        if ( v4(v3, 2147844096LL, &v10) >= 0
          || (v6 = ppv,
              v7 = *(int (__fastcall **)(void *, __int64, const wchar_t **))(*(_QWORD *)ppv + 40LL),
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v10),
              v11 = -1LL,
              v12 = -1LL,
              v7(v6, 2147647488LL, &v10) >= 0) )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x200000000LL) != 0 )
          {
            McTemplateU0zq_EventWriteTransfer(v5, &Shell32_SyncIntegration_SyncStatusProvider_SyncReloadFail, v10, v2);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v10);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
  else
  {
    Windows::Shell::SyncStatus::CCacheEntry::_QueueChange((Windows::Shell::SyncStatus::CCacheEntry *)this);
  }
  return (unsigned int)v2;
}
