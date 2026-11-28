/*
 * XREFs of ?PerformReorder@CTileCacheTickle@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18031C520
 * Callers:
 *     ?PerformReorder@CTileCacheTickleRWBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180322F00 (-PerformReorder@CTileCacheTickleRWBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_GetCacheFilePath@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1801294EC (-s_GetCacheFilePath@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEAPEAG@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CTileCacheTickle_CreateInstance @ 0x180321788 (CTileCacheTickle_CreateInstance.c)
 */

__int64 __fastcall CTileCacheTickle::PerformReorder(unsigned __int64 this, const struct _GUID *a2, void **a3)
{
  int v6; // edx
  int CacheFilePath; // edi
  int Instance; // eax
  __int64 v9; // rbx
  LPCWSTR lpFileName; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h]
  __int64 v13; // [rsp+50h] [rbp-10h]
  __int64 v14; // [rsp+80h] [rbp+20h] BYREF

  *a3 = 0LL;
  v14 = 0LL;
  lpFileName = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFileName);
  v6 = *(_DWORD *)(this - 112);
  v12 = -1LL;
  v13 = -1LL;
  CacheFilePath = CTileCacheManager::s_GetCacheFilePath(2, v6, (wchar_t **)&lpFileName);
  if ( CacheFilePath >= 0 )
  {
    DeleteFileW(lpFileName);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    Instance = CTileCacheTickle_CreateInstance(
                 *(_DWORD *)(this - 72),
                 *(_DWORD *)(this - 112),
                 *(_DWORD *)(this - 108),
                 (int)lpFileName,
                 0,
                 this & -(__int64)(this != 176),
                 &GUID_6b8af934_2213_4855_9203_6559866941ca,
                 (__int64)&v14);
    v9 = v14;
    CacheFilePath = Instance;
    if ( Instance < 0
      || (CacheFilePath = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v14)(v14, a2, a3),
          CacheFilePath < 0) )
    {
      if ( v9 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        DeleteFileW(lpFileName);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFileName);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)CacheFilePath;
}
