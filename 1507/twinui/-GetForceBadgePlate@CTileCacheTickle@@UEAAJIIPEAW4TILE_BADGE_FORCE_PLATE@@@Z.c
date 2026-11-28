/*
 * XREFs of ?GetForceBadgePlate@CTileCacheTickle@@UEAAJIIPEAW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x18031A480
 * Callers:
 *     ?GetForceBadgePlate@CTileCacheTickleRWBase@@UEAAJIIPEAW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x180322430 (-GetForceBadgePlate@CTileCacheTickleRWBase@@UEAAJIIPEAW4TILE_BADGE_FORCE_PLATE@@@Z.c)
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheTickle::GetForceBadgePlate(
        CTileCacheTickle *this,
        unsigned int a2,
        unsigned int a3,
        enum TILE_BADGE_FORCE_PLATE *a4)
{
  __int64 v5; // rdi
  __int64 result; // rax
  struct TileCacheGenericEntry *v7; // [rsp+48h] [rbp+20h] BYREF

  *(_DWORD *)a4 = 0;
  v7 = 0LL;
  v5 = a3;
  if ( a3 >= 4 )
    return 2147942487LL;
  result = CTileCache::_GetBaseHeaderEntry((CTileCacheTickle *)((char *)this - 176), a2, &v7);
  if ( (int)result >= 0 )
    *(_DWORD *)a4 = *((_DWORD *)v7 + v5 + 174);
  return result;
}
