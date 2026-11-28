/*
 * XREFs of ?GetBranding@CTileCacheTickle@@UEAAJIIPEAW4TILE_BRANDING@@@Z @ 0x180319F80
 * Callers:
 *     ?GetBranding@CTileCacheTickleRWBase@@UEAAJIIPEAW4TILE_BRANDING@@@Z @ 0x180321F00 (-GetBranding@CTileCacheTickleRWBase@@UEAAJIIPEAW4TILE_BRANDING@@@Z.c)
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheTickle::GetBranding(
        CTileCacheTickle *this,
        unsigned int a2,
        unsigned int a3,
        enum TILE_BRANDING *a4)
{
  __int64 v5; // rdi
  __int64 result; // rax
  struct TileCacheGenericEntry *v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  v5 = a3;
  *(_DWORD *)a4 = 1;
  if ( a3 >= 4 )
    return 2147942487LL;
  result = CTileCache::_GetBaseHeaderEntry((CTileCacheTickle *)((char *)this - 176), a2, &v7);
  if ( (int)result >= 0 )
    *(_DWORD *)a4 = *((_DWORD *)v7 + v5 + 170);
  return result;
}
