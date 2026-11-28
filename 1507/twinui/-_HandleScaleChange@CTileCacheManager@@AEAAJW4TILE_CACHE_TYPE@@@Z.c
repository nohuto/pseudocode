/*
 * XREFs of ?_HandleScaleChange@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@@Z @ 0x18031F3B4
 * Callers:
 *     ?_GetCache@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18010001C (-_GetCache@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetCurrentScaleForCacheType@CTileCacheManager@@AEAA?AW4DEVICE_SCALE_FACTOR@@W4TILE_CACHE_TYPE@@@Z @ 0x180100000 (-_GetCurrentScaleForCacheType@CTileCacheManager@@AEAA-AW4DEVICE_SCALE_FACTOR@@W4TILE_CACHE_TYPE@.c)
 *     ?InternalRelease@?$ComPtr@UITileCache@@@WRL@Microsoft@@IEAAKXZ @ 0x180100730 (-InternalRelease@-$ComPtr@UITileCache@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_GetCachePathFromRegistry@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1801296BC (-s_GetCachePathFromRegistry@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEAP.c)
 *     ?_AttemptCacheSwitchOver@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@PEAUITileCache@@I@Z @ 0x18031E2F4 (-_AttemptCacheSwitchOver@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@PEAUITileCache@@I@Z.c)
 *     CTileCacheStartView_CreateInstance @ 0x180321694 (CTileCacheStartView_CreateInstance.c)
 *     CTileCacheTickle_CreateInstance @ 0x180321788 (CTileCacheTickle_CreateInstance.c)
 */

__int64 __fastcall CTileCacheManager::_HandleScaleChange(__int64 a1, int a2)
{
  __int64 v2; // r14
  __int64 *v5; // rdi
  DWORD v6; // edx
  int CachePathFromRegistry; // ebx
  int v8; // eax
  DWORD CurrentScaleForCacheType; // eax
  DWORD v10; // r12d
  int Instance; // eax
  int v12[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h]
  __int64 v14; // [rsp+50h] [rbp-10h]
  __int64 v15; // [rsp+A0h] [rbp+40h] BYREF

  v2 = a2;
  if ( (a2 & 0xFFFFFFFD) != 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 80));
    Microsoft::WRL::ComPtr<ITileCache>::InternalRelease((CTileCacheLogoWriter **)(a1 + 48 + 8 * v2));
    *(_DWORD *)(a1 + 4 * v2 + 136) = CTileCacheManager::_GetCurrentScaleForCacheType(a1, v2);
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 80));
    return 0LL;
  }
  v5 = (__int64 *)(a1 + 48 + 8LL * a2);
  if ( *v5 )
  {
LABEL_11:
    v15 = 0LL;
    CurrentScaleForCacheType = CTileCacheManager::_GetCurrentScaleForCacheType(a1, v2);
    *(_QWORD *)v12 = 0LL;
    v10 = CurrentScaleForCacheType;
    v13 = 0LL;
    v14 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
    v13 = -1LL;
    v14 = -1LL;
    CachePathFromRegistry = CTileCacheManager::s_GetCachePathFromRegistry(v2, v10, (wchar_t **)v12);
    if ( CachePathFromRegistry < 0 )
    {
LABEL_19:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
      Microsoft::WRL::ComPtr<ITileCache>::InternalRelease((CTileCacheLogoWriter **)&v15);
      goto LABEL_20;
    }
    if ( (_DWORD)v2 )
    {
      if ( (_DWORD)v2 != 2 )
        goto LABEL_17;
      Microsoft::WRL::ComPtr<ITileCache>::InternalRelease((CTileCacheLogoWriter **)&v15);
      Instance = CTileCacheTickle_CreateInstance(
                   *(_DWORD *)(a1 + 40),
                   v10,
                   *(_DWORD *)(a1 + 152),
                   v12[0],
                   0,
                   *v5,
                   &GUID_48bd2cfe_8cc3_3613_d1d0_557dd7e11eb6,
                   (__int64)&v15);
    }
    else
    {
      Microsoft::WRL::ComPtr<ITileCache>::InternalRelease((CTileCacheLogoWriter **)&v15);
      Instance = CTileCacheStartView_CreateInstance(
                   *(_DWORD *)(a1 + 40),
                   v10,
                   *(_DWORD *)(a1 + 152),
                   v12[0],
                   0,
                   *v5,
                   (__int64)&GUID_48bd2cfe_8cc3_3613_d1d0_557dd7e11eb6,
                   (__int64)&v15);
    }
    CachePathFromRegistry = Instance;
LABEL_17:
    if ( CachePathFromRegistry >= 0 )
      CachePathFromRegistry = CTileCacheManager::_AttemptCacheSwitchOver((_RTL_CRITICAL_SECTION *)a1, v2, v15, 0);
    goto LABEL_19;
  }
  *(_QWORD *)v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  v6 = *(_DWORD *)(a1 + 4 * v2 + 136);
  v13 = -1LL;
  v14 = -1LL;
  CachePathFromRegistry = CTileCacheManager::s_GetCachePathFromRegistry(v2, v6, (wchar_t **)v12);
  if ( CachePathFromRegistry >= 0 )
  {
    if ( (_DWORD)v2 )
    {
      if ( (_DWORD)v2 != 2 )
        goto LABEL_10;
      Microsoft::WRL::ComPtr<ITileCache>::InternalRelease((CTileCacheLogoWriter **)v5);
      v8 = CTileCacheTickle_CreateInstance(
             *(_DWORD *)(a1 + 40),
             *(_DWORD *)(a1 + 4 * v2 + 136),
             *(_DWORD *)(a1 + 152),
             v12[0],
             1,
             0LL,
             &GUID_48bd2cfe_8cc3_3613_d1d0_557dd7e11eb6,
             (__int64)v5);
    }
    else
    {
      Microsoft::WRL::ComPtr<ITileCache>::InternalRelease((CTileCacheLogoWriter **)v5);
      v8 = CTileCacheStartView_CreateInstance(
             *(_DWORD *)(a1 + 40),
             *(_DWORD *)(a1 + 4 * v2 + 136),
             *(_DWORD *)(a1 + 152),
             v12[0],
             1,
             0LL,
             (__int64)&GUID_48bd2cfe_8cc3_3613_d1d0_557dd7e11eb6,
             (__int64)v5);
    }
    CachePathFromRegistry = v8;
  }
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  if ( *v5 )
    goto LABEL_11;
LABEL_20:
  *(_DWORD *)(a1 + 4 * v2 + 136) = CTileCacheManager::_GetCurrentScaleForCacheType(a1, v2);
  return (unsigned int)CachePathFromRegistry;
}
