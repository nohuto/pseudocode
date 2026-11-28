/*
 * XREFs of ?GetBranding@CTileCacheStartView@@UEAAJIPEAW4TILE_BRANDING@@@Z @ 0x180319F30
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheStartView::GetBranding(CTileCacheStartView *this, unsigned int a2, enum TILE_BRANDING *a3)
{
  __int64 result; // rax
  struct TileCacheGenericEntry *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  *(_DWORD *)a3 = 1;
  result = CTileCache::_GetBaseHeaderEntry((CTileCacheStartView *)((char *)this - 176), a2, &v5);
  if ( (int)result >= 0 )
    *(_DWORD *)a3 = *((_DWORD *)v5 + 150);
  return result;
}
