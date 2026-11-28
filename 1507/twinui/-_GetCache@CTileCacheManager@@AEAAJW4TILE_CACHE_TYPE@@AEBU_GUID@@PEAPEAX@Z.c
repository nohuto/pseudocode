/*
 * XREFs of ?_GetCache@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18010001C
 * Callers:
 *     ?_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z @ 0x1800FDAD0 (-_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z.c)
 *     ?GetLogoCacheWriter@CTileCacheManager@@UEAAJPEAPEAUITileCacheLogo@@@Z @ 0x1800FFD20 (-GetLogoCacheWriter@CTileCacheManager@@UEAAJPEAPEAUITileCacheLogo@@@Z.c)
 *     ?GetLogoCacheReader@CTileCacheManager@@UEAAJPEAPEAUITileCacheLogo@@@Z @ 0x1800FFEB0 (-GetLogoCacheReader@CTileCacheManager@@UEAAJPEAPEAUITileCacheLogo@@@Z.c)
 *     ?_GetCacheReader@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B8C4C (-_GetCacheReader@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetCacheWriter@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B8CF0 (-_GetCacheWriter@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetCurrentScaleForCacheType@CTileCacheManager@@AEAA?AW4DEVICE_SCALE_FACTOR@@W4TILE_CACHE_TYPE@@@Z @ 0x180100000 (-_GetCurrentScaleForCacheType@CTileCacheManager@@AEAA-AW4DEVICE_SCALE_FACTOR@@W4TILE_CACHE_TYPE@.c)
 *     ?InternalRelease@?$ComPtr@UITileCache@@@WRL@Microsoft@@IEAAKXZ @ 0x180100730 (-InternalRelease@-$ComPtr@UITileCache@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_GetCachePathFromRegistry@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1801296BC (-s_GetCachePathFromRegistry@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEAP.c)
 *     CTileCacheLogo_CreateInstance @ 0x18013437C (CTileCacheLogo_CreateInstance.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_HandleScaleChange@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@@Z @ 0x18031F3B4 (-_HandleScaleChange@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@@Z.c)
 *     CTileCacheDefaultStartView_CreateInstance @ 0x1803215A4 (CTileCacheDefaultStartView_CreateInstance.c)
 *     CTileCacheStartView_CreateInstance @ 0x180321694 (CTileCacheStartView_CreateInstance.c)
 *     CTileCacheTickle_CreateInstance @ 0x180321788 (CTileCacheTickle_CreateInstance.c)
 */

__int64 __fastcall CTileCacheManager::_GetCache(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  _RTL_CRITICAL_SECTION *v4; // r12
  __int64 v5; // rbx
  int CachePathFromRegistry; // esi
  __int64 v9; // r14
  unsigned int CurrentScaleForCacheType; // r15d
  int v12; // ebx
  int v13; // ebx
  int Instance; // eax
  char v15; // [rsp+20h] [rbp-40h]
  int v16[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h]
  __int64 v18; // [rsp+50h] [rbp-10h]

  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 80);
  v5 = a2;
  *a4 = 0LL;
  CachePathFromRegistry = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 80));
  if ( (_DWORD)v5 == 3 )
  {
    if ( *(_DWORD *)(a1 + 132) == *(_DWORD *)(a1 + 148) )
      goto LABEL_3;
  }
  else if ( *(_DWORD *)(a1 + 128) == *(_DWORD *)(a1 + 4 * v5 + 136) )
  {
    goto LABEL_3;
  }
  CachePathFromRegistry = CTileCacheManager::_HandleScaleChange(a1, (unsigned int)v5);
LABEL_3:
  v9 = v5;
  if ( !*(_QWORD *)(a1 + 8 * v5 + 48) )
  {
    *(_QWORD *)v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    CurrentScaleForCacheType = CTileCacheManager::_GetCurrentScaleForCacheType(a1, v5);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
    v17 = -1LL;
    v18 = -1LL;
    CachePathFromRegistry = CTileCacheManager::s_GetCachePathFromRegistry(
                              (unsigned int)v5,
                              CurrentScaleForCacheType,
                              v16);
    if ( CachePathFromRegistry >= 0 )
    {
      if ( !(_DWORD)v5 )
      {
        Microsoft::WRL::ComPtr<ITileCache>::InternalRelease(a1 + 48);
        Instance = CTileCacheStartView_CreateInstance(
                     *(_DWORD *)(a1 + 40),
                     CurrentScaleForCacheType,
                     *(_DWORD *)(a1 + 152),
                     v16[0],
                     0,
                     0LL,
                     (__int64)&GUID_48bd2cfe_8cc3_3613_d1d0_557dd7e11eb6,
                     a1 + 48);
        goto LABEL_14;
      }
      v12 = v5 - 1;
      if ( !v12 )
      {
        Microsoft::WRL::ComPtr<ITileCache>::InternalRelease(a1 + 56);
        Instance = CTileCacheDefaultStartView_CreateInstance(
                     *(_DWORD *)(a1 + 40),
                     CurrentScaleForCacheType,
                     *(_DWORD *)(a1 + 152),
                     v16[0],
                     0LL,
                     (__int64)&GUID_48bd2cfe_8cc3_3613_d1d0_557dd7e11eb6,
                     a1 + 56);
        goto LABEL_14;
      }
      v13 = v12 - 1;
      if ( !v13 )
      {
        Microsoft::WRL::ComPtr<ITileCache>::InternalRelease(a1 + 64);
        Instance = CTileCacheTickle_CreateInstance(
                     *(_DWORD *)(a1 + 40),
                     CurrentScaleForCacheType,
                     *(_DWORD *)(a1 + 152),
                     v16[0],
                     0,
                     0LL,
                     &GUID_48bd2cfe_8cc3_3613_d1d0_557dd7e11eb6,
                     a1 + 64);
        goto LABEL_14;
      }
      if ( v13 == 1 )
      {
        Microsoft::WRL::ComPtr<ITileCache>::InternalRelease(a1 + 72);
        Instance = CTileCacheLogo_CreateInstance(
                     *(_DWORD *)(a1 + 40),
                     CurrentScaleForCacheType,
                     *(_DWORD *)(a1 + 152),
                     v16[0],
                     v15,
                     0LL,
                     &GUID_48bd2cfe_8cc3_3613_d1d0_557dd7e11eb6,
                     a1 + 72);
LABEL_14:
        CachePathFromRegistry = Instance;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  }
  if ( CachePathFromRegistry >= 0 && *(_QWORD *)(a1 + 8 * v9 + 48) )
    CachePathFromRegistry = (***(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))(a1 + 8 * v9 + 48))(
                              *(_QWORD *)(a1 + 8 * v9 + 48),
                              &GUID_93eefbfc_c854_4556_8c26_208740e87fa5,
                              a4);
  LeaveCriticalSection(v4);
  return (unsigned int)CachePathFromRegistry;
}
