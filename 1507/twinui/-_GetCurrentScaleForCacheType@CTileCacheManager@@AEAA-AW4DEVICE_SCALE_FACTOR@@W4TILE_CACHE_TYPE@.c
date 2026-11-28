/*
 * XREFs of ?_GetCurrentScaleForCacheType@CTileCacheManager@@AEAA?AW4DEVICE_SCALE_FACTOR@@W4TILE_CACHE_TYPE@@@Z @ 0x180100000
 * Callers:
 *     ?_GetCache@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18010001C (-_GetCache@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_HandleScaleChange@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@@Z @ 0x18031F3B4 (-_HandleScaleChange@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@@Z.c)
 *     ?_ReorderCacheFiles@CTileCacheManager@@AEAAJXZ @ 0x18031FBB4 (-_ReorderCacheFiles@CTileCacheManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheManager::_GetCurrentScaleForCacheType(__int64 a1, int a2)
{
  if ( a2 == 3 )
    return *(unsigned int *)(a1 + 132);
  else
    return *(unsigned int *)(a1 + 128);
}
