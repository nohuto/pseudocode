/*
 * XREFs of ?_ComputeIntelligentCRC@CTileCacheStartView@@MEAAJIPEA_K@Z @ 0x18031E6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ComputeIntelligentCRCForSingleEntry@CTileCache@@IEAAXW4TILE_CACHE_VALID_CONTENTS@@IPEA_K@Z @ 0x180101780 (-_ComputeIntelligentCRCForSingleEntry@CTileCache@@IEAAXW4TILE_CACHE_VALID_CONTENTS@@IPEA_K@Z.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheStartView::_ComputeIntelligentCRC(
        CTileCacheStartView *this,
        unsigned int a2,
        unsigned __int64 *a3)
{
  int BaseHeaderEntry; // ebx
  struct TileCacheGenericEntry *v7; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry(this, a2, &v7);
  if ( BaseHeaderEntry >= 0 )
    CTileCache::_ComputeIntelligentCRCForSingleEntry((__int64)this, *((_DWORD *)v7 + 136), *((_DWORD *)v7 + 134), a3);
  return (unsigned int)BaseHeaderEntry;
}
