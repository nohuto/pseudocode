/*
 * XREFs of ?PerformReorder@CTileCacheLogo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18031C2C0
 * Callers:
 *     ?PerformReorder@CTileCacheLogoRWBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180322E80 (-PerformReorder@CTileCacheLogoRWBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_GetCacheFilePath@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1801294EC (-s_GetCacheFilePath@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEAPEAG@Z.c)
 *     CTileCacheLogo_CreateInstance @ 0x18013437C (CTileCacheLogo_CreateInstance.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheLogo::PerformReorder(unsigned __int64 this, const struct _GUID *a2, void **a3)
{
  int v6; // edx
  int CacheFilePath; // edi
  int Instance; // eax
  __int64 v9; // rbx
  char v11; // [rsp+20h] [rbp-40h]
  LPCWSTR lpFileName; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h]
  __int64 v14; // [rsp+50h] [rbp-10h]
  __int64 v15; // [rsp+80h] [rbp+20h] BYREF

  *a3 = 0LL;
  v15 = 0LL;
  lpFileName = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFileName);
  v6 = *(_DWORD *)(this - 112);
  v13 = -1LL;
  v14 = -1LL;
  CacheFilePath = CTileCacheManager::s_GetCacheFilePath(3, v6, (wchar_t **)&lpFileName);
  if ( CacheFilePath >= 0 )
  {
    DeleteFileW(lpFileName);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v15);
    Instance = CTileCacheLogo_CreateInstance(
                 *(_DWORD *)(this - 72),
                 *(_DWORD *)(this - 112),
                 *(_DWORD *)(this - 108),
                 (__int64)lpFileName,
                 v11,
                 this & -(__int64)(this != 176),
                 &GUID_0ada401b_b4fd_46d5_a360_1d561abc1043,
                 (CTileCacheLogo **)&v15);
    v9 = v15;
    CacheFilePath = Instance;
    if ( Instance < 0
      || (CacheFilePath = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v15)(v15, a2, a3),
          CacheFilePath < 0) )
    {
      if ( v9 )
      {
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v15);
        DeleteFileW(lpFileName);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFileName);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v15);
  return (unsigned int)CacheFilePath;
}
