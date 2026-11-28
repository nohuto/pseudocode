/*
 * XREFs of ?_CalculateDataSize@CTileCacheTickle@@MEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18031E5B0
 * Callers:
 *     ?IsInMemory@CTileCacheTickle@@UEAAJIIPEAH@Z @ 0x18031C0C0 (-IsInMemory@CTileCacheTickle@@UEAAJIIPEAH@Z.c)
 *     ?_AddEntry@CTileCacheTickle@@MEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z @ 0x18031E230 (-_AddEntry@CTileCacheTickle@@MEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z.c)
 *     ?_CopyContentsBetweenCacheEntries@CTileCacheTickle@@MEAAXPEAUTileCacheGenericEntry@@W4TILE_CACHE_VALID_CONTENTS@@I1I@Z @ 0x18031E960 (-_CopyContentsBetweenCacheEntries@CTileCacheTickle@@MEAAXPEAUTileCacheGenericEntry@@W4TILE_CACHE.c)
 *     ?_GetEstimatedDataEntrySize@CTileCacheTickle@@MEAAIXZ @ 0x18031F300 (-_GetEstimatedDataEntrySize@CTileCacheTickle@@MEAAIXZ.c)
 *     ?_GetZeroOffset@CTileCacheTickle@@IEAAIII@Z @ 0x18031F364 (-_GetZeroOffset@CTileCacheTickle@@IEAAIII@Z.c)
 *     ?_WriteHeaderToFile@CTileCacheTickle@@MEAAJPEAXIPEAI@Z @ 0x180320990 (-_WriteHeaderToFile@CTileCacheTickle@@MEAAJPEAXIPEAI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheTickle::_CalculateDataSize(_DWORD *a1, int a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( (a2 & 0x400) != 0 )
    v2 = 1024;
  if ( (a2 & 0x1000) != 0 )
    v2 += 4 * a1[54] * a1[55];
  if ( (a2 & 0x2000) != 0 )
    v2 += 4 * a1[56] * a1[57];
  if ( (a2 & 0x4000) != 0 )
    v2 += 4 * a1[58] * a1[59];
  if ( (a2 & 0x8000) != 0 )
    v2 += 5124;
  if ( (a2 & 0x10000) != 0 )
    v2 += 4 * a1[60] * a1[61];
  if ( (a2 & 0x20000) != 0 )
    v2 += 128;
  return v2;
}
