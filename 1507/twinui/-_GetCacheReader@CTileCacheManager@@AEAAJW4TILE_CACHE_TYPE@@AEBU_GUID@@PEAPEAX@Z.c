/*
 * XREFs of ?_GetCacheReader@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B8C4C
 * Callers:
 *     ?GetDefaultAppSpaceCacheReader@CTileCacheManager@@UEAAJPEAPEAUITileCacheStartView@@@Z @ 0x18031A200 (-GetDefaultAppSpaceCacheReader@CTileCacheManager@@UEAAJPEAPEAUITileCacheStartView@@@Z.c)
 *     ?GetStartViewCacheReader@CTileCacheManager@@UEAAJPEAPEAUITileCacheStartView@@@Z @ 0x18031B2E0 (-GetStartViewCacheReader@CTileCacheManager@@UEAAJPEAPEAUITileCacheStartView@@@Z.c)
 *     ?GetTickleCacheReader@CTileCacheManager@@UEAAJPEAPEAUITileCacheTickle@@@Z @ 0x18031B320 (-GetTickleCacheReader@CTileCacheManager@@UEAAJPEAPEAUITileCacheTickle@@@Z.c)
 *     ?_ReorderCacheFiles@CTileCacheManager@@AEAAJXZ @ 0x18031FBB4 (-_ReorderCacheFiles@CTileCacheManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetCache@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18010001C (-_GetCache@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheManager::_GetCacheReader(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 v9; // r8
  int Cache; // ebx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  if ( !*(_BYTE *)(a1 + 156) )
    return 2147500037LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  Cache = CTileCacheManager::_GetCache(a1, a2, v9, &v11);
  if ( Cache >= 0 )
    Cache = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v11 + 32LL))(v11, a3, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)Cache;
}
