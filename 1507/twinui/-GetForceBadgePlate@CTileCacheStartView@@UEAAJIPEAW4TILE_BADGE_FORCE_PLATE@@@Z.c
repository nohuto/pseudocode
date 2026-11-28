/*
 * XREFs of ?GetForceBadgePlate@CTileCacheStartView@@UEAAJIPEAW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x18031A430
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheStartView::GetForceBadgePlate(
        CTileCacheStartView *this,
        unsigned int a2,
        enum TILE_BADGE_FORCE_PLATE *a3)
{
  __int64 result; // rax
  struct TileCacheGenericEntry *v5; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)a3 = 0;
  v5 = 0LL;
  result = CTileCache::_GetBaseHeaderEntry((CTileCacheStartView *)((char *)this - 176), a2, &v5);
  if ( (int)result >= 0 )
    *(_DWORD *)a3 = *((_DWORD *)v5 + 151);
  return result;
}
