/*
 * XREFs of ?_CalculateDataSize@CTileCacheLogo@@MEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x1800FEEC0
 * Callers:
 *     ?GetBitmap@CTileCacheLogo@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUHBITMAP__@@PEAH@Z @ 0x1800FEEE0 (-GetBitmap@CTileCacheLogo@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUHBITMAP__@@PEAH@Z.c)
 *     ?_WriteHeaderToFileForCacheType@CTileCacheLogo@@MEAAJPEAXIUTILE_CACHE_TYPE_DATA@@PEAI@Z @ 0x1800FF590 (-_WriteHeaderToFileForCacheType@CTileCacheLogo@@MEAAJPEAXIUTILE_CACHE_TYPE_DATA@@PEAI@Z.c)
 *     ?_GetEstimatedDataEntrySize@CTileCacheLogo@@MEAAIXZ @ 0x1801B9CB0 (-_GetEstimatedDataEntrySize@CTileCacheLogo@@MEAAIXZ.c)
 *     ?_CopyContentsBetweenCacheEntries@CTileCacheLogo@@MEAAXPEAUTileCacheGenericEntry@@W4TILE_CACHE_VALID_CONTENTS@@I1I@Z @ 0x18031E7B0 (-_CopyContentsBetweenCacheEntries@CTileCacheLogo@@MEAAXPEAUTileCacheGenericEntry@@W4TILE_CACHE_V.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheLogo::_CalculateDataSize(__int64 a1, char a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( (a2 & 0x40) != 0 )
    return (unsigned int)(4 * *(_DWORD *)(a1 + 200) * *(_DWORD *)(a1 + 204));
  return result;
}
