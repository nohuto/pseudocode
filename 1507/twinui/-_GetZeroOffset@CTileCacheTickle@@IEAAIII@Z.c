/*
 * XREFs of ?_GetZeroOffset@CTileCacheTickle@@IEAAIII@Z @ 0x18031F364
 * Callers:
 *     ?IsInMemory@CTileCacheTickle@@UEAAJIIPEAH@Z @ 0x18031C0C0 (-IsInMemory@CTileCacheTickle@@UEAAJIIPEAH@Z.c)
 *     ?_ComputeIntelligentCRC@CTileCacheTickle@@MEAAJIPEA_K@Z @ 0x18031E720 (-_ComputeIntelligentCRC@CTileCacheTickle@@MEAAJIPEA_K@Z.c)
 *     ?_GetDataOffset@CTileCacheTickle@@IEAAIIIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18031F1F8 (-_GetDataOffset@CTileCacheTickle@@IEAAIIIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 *     ?_CalculateDataSize@CTileCacheTickle@@MEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18031E5B0 (-_CalculateDataSize@CTileCacheTickle@@MEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 */

__int64 __fastcall CTileCacheTickle::_GetZeroOffset(CTileCacheTickle *this, unsigned int a2, int a3)
{
  struct TileCacheGenericEntry *v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0LL;
  if ( (int)CTileCache::_GetBaseHeaderEntry(this, a2, &v6) < 0 )
    return 0LL;
  else
    return a3 * (unsigned int)CTileCacheTickle::_CalculateDataSize(this, *((_DWORD *)v6 + 136));
}
