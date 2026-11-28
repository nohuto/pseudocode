/*
 * XREFs of ?GetValidContentFlags@CTileCacheLogo@@UEAAJIPEAW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x1801B9BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheLogo::GetValidContentFlags(
        CTileCacheLogo *this,
        unsigned int a2,
        enum TILE_CACHE_VALID_CONTENTS *a3)
{
  __int64 result; // rax
  struct TileCacheGenericEntry *v5; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)a3 = 0;
  v5 = 0LL;
  result = CTileCache::_GetBaseHeaderEntry((CTileCacheLogo *)((char *)this - 176), a2, &v5);
  if ( (int)result >= 0 )
    *(_DWORD *)a3 = *((_DWORD *)v5 + 139);
  return result;
}
