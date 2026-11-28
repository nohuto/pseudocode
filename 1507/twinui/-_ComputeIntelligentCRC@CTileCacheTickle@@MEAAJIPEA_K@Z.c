/*
 * XREFs of ?_ComputeIntelligentCRC@CTileCacheTickle@@MEAAJIPEA_K@Z @ 0x18031E720
 * Callers:
 *     <none>
 * Callees:
 *     ?_ComputeIntelligentCRCForSingleEntry@CTileCache@@IEAAXW4TILE_CACHE_VALID_CONTENTS@@IPEA_K@Z @ 0x180101780 (-_ComputeIntelligentCRCForSingleEntry@CTileCache@@IEAAXW4TILE_CACHE_VALID_CONTENTS@@IPEA_K@Z.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 *     ?_GetZeroOffset@CTileCacheTickle@@IEAAIII@Z @ 0x18031F364 (-_GetZeroOffset@CTileCacheTickle@@IEAAIII@Z.c)
 */

__int64 __fastcall CTileCacheTickle::_ComputeIntelligentCRC(
        CTileCacheTickle *this,
        unsigned int a2,
        unsigned __int64 *a3)
{
  unsigned int v4; // ebx
  int BaseHeaderEntry; // edi
  struct TileCacheGenericEntry *v8; // rbp
  unsigned int ZeroOffset; // eax
  struct TileCacheGenericEntry *v11; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  *a3 = 0LL;
  BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry(this, a2, &v11);
  if ( BaseHeaderEntry >= 0 )
  {
    v8 = v11;
    do
    {
      ZeroOffset = CTileCacheTickle::_GetZeroOffset(this, a2, v4);
      CTileCache::_ComputeIntelligentCRCForSingleEntry(
        (__int64)this,
        *((_DWORD *)v8 + 136),
        *((_DWORD *)v8 + 134) + ZeroOffset,
        a3);
      ++v4;
    }
    while ( v4 < 4 );
  }
  return (unsigned int)BaseHeaderEntry;
}
