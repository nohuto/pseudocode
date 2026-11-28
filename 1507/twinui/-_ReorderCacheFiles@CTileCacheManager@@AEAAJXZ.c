/*
 * XREFs of ?_ReorderCacheFiles@CTileCacheManager@@AEAAJXZ @ 0x18031FBB4
 * Callers:
 *     ?_WaitOrTimerCallback@CTileCacheManager@@IEAAXH@Z @ 0x180320524 (-_WaitOrTimerCallback@CTileCacheManager@@IEAAXH@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetCurrentScaleForCacheType@CTileCacheManager@@AEAA?AW4DEVICE_SCALE_FACTOR@@W4TILE_CACHE_TYPE@@@Z @ 0x180100000 (-_GetCurrentScaleForCacheType@CTileCacheManager@@AEAA-AW4DEVICE_SCALE_FACTOR@@W4TILE_CACHE_TYPE@.c)
 *     ?InternalRelease@?$ComPtr@UITileCache@@@WRL@Microsoft@@IEAAKXZ @ 0x180100730 (-InternalRelease@-$ComPtr@UITileCache@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_SetCachePathToRegistry@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEBG@Z @ 0x180129610 (-s_SetCachePathToRegistry@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEBG@Z.c)
 *     Template_qt @ 0x18012F2BC (Template_qt.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetCacheReader@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B8C4C (-_GetCacheReader@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AttemptCacheSwitchOver@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@PEAUITileCache@@I@Z @ 0x18031E2F4 (-_AttemptCacheSwitchOver@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@PEAUITileCache@@I@Z.c)
 */

__int64 __fastcall CTileCacheManager::_ReorderCacheFiles(_RTL_CRITICAL_SECTION *this)
{
  __int64 result; // rax
  int CacheReader; // esi
  unsigned int i; // r14d
  bool v5; // r12
  __int64 v6; // rcx
  CTileCacheLogoWriter *v7; // rdi
  CTileCacheLogoWriter *v8; // rdi
  DWORD CurrentScaleForCacheType; // eax
  const WCHAR *v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]
  CTileCacheLogoWriter *v13; // [rsp+70h] [rbp+30h] BYREF
  CTileCacheLogoWriter *v14; // [rsp+78h] [rbp+38h] BYREF

  result = 0LL;
  if ( BYTE4(this[3].SpinCount) )
  {
    CacheReader = 0;
    if ( !_InterlockedCompareExchange(&dword_180731708, 1, 0) )
    {
      (*(void (__fastcall **)(_RTL_CRITICAL_SECTION *, _QWORD, _QWORD))&this->DebugInfo->Flags)(this, 0LL, 0LL);
      for ( i = 0; i <= 3; ++i )
      {
        v13 = 0LL;
        v14 = 0LL;
        v5 = 0;
        Microsoft::WRL::ComPtr<ITileCache>::InternalRelease(&v13);
        CacheReader = CTileCacheManager::_GetCacheReader(
                        (__int64)this,
                        i,
                        (__int64)&GUID_48bd2cfe_8cc3_3613_d1d0_557dd7e11eb6,
                        &v13);
        if ( CacheReader >= 0 )
        {
          v5 = (*(unsigned int (__fastcall **)(CTileCacheLogoWriter *))(*(_QWORD *)v13 + 72LL))(v13) == 0;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            Template_qt(v6, &Tiles_Cache_InOrderCheck, i, v5);
          if ( v5 )
          {
            v7 = v13;
            Microsoft::WRL::ComPtr<ITileCache>::InternalRelease(&v14);
            CacheReader = (*(__int64 (__fastcall **)(CTileCacheLogoWriter *, GUID *, CTileCacheLogoWriter **))(*(_QWORD *)v7 + 64LL))(
                            v7,
                            &GUID_48bd2cfe_8cc3_3613_d1d0_557dd7e11eb6,
                            &v14);
          }
        }
        Microsoft::WRL::ComPtr<ITileCache>::InternalRelease(&v13);
        if ( CacheReader >= 0 && v5 )
        {
          v10 = 0LL;
          v11 = 0LL;
          v12 = 0LL;
          v8 = v14;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
          v11 = -1LL;
          v12 = -1LL;
          CacheReader = (*(__int64 (__fastcall **)(CTileCacheLogoWriter *, const WCHAR **))(*(_QWORD *)v8 + 56LL))(
                          v8,
                          &v10);
          if ( CacheReader >= 0 )
          {
            CacheReader = CTileCacheManager::_AttemptCacheSwitchOver(this, i, (__int64)v14, 3);
            if ( CacheReader >= 0 )
            {
              CurrentScaleForCacheType = CTileCacheManager::_GetCurrentScaleForCacheType((__int64)this, i);
              CacheReader = CTileCacheManager::s_SetCachePathToRegistry(i, CurrentScaleForCacheType, v10);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
        }
        Microsoft::WRL::ComPtr<ITileCache>::InternalRelease(&v14);
        Microsoft::WRL::ComPtr<ITileCache>::InternalRelease(&v13);
      }
      dword_180731708 = 0;
    }
    return (unsigned int)CacheReader;
  }
  return result;
}
