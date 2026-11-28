/*
 * XREFs of ?_GetEstimatedDataEntrySize@CTileCacheTickle@@MEAAIXZ @ 0x18031F300
 * Callers:
 *     <none>
 * Callees:
 *     ?_CalculateDataSize@CTileCacheTickle@@MEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18031E5B0 (-_CalculateDataSize@CTileCacheTickle@@MEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 */

__int64 __fastcall CTileCacheTickle::_GetEstimatedDataEntrySize(CTileCacheTickle *this)
{
  return 4 * (unsigned int)CTileCacheTickle::_CalculateDataSize(this, 42010);
}
