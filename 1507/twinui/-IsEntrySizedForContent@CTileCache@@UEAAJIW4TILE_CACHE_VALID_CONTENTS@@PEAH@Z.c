/*
 * XREFs of ?IsEntrySizedForContent@CTileCache@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAH@Z @ 0x18031BFD0
 * Callers:
 *     ?IsEntrySizedForContent@CTileCacheLogo@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAH@Z @ 0x18031C040 (-IsEntrySizedForContent@CTileCacheLogo@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAH@Z.c)
 *     ?IsEntrySizedForContent@CTileCacheLogoRWBase@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAH@Z @ 0x180322CF0 (-IsEntrySizedForContent@CTileCacheLogoRWBase@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAH@Z.c)
 *     ?IsEntrySizedForContent@CTileCacheTickleRWBase@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAH@Z @ 0x180322D70 (-IsEntrySizedForContent@CTileCacheTickleRWBase@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAH@Z.c)
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCache::IsEntrySizedForContent(CTileCache *a1, unsigned int a2, int a3, _DWORD *a4)
{
  int v4; // ebx
  __int64 v7; // rax
  __int64 result; // rax
  struct TileCacheGenericEntry *v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *a4 = 0;
  v7 = *((_QWORD *)a1 + 14);
  v9 = 0LL;
  if ( (a3 & *(_DWORD *)(v7 + 16)) != a3 )
    return 2147942487LL;
  result = CTileCache::_GetBaseHeaderEntry(a1, a2, &v9);
  if ( (int)result >= 0 )
  {
    LOBYTE(v4) = (a3 & *((_DWORD *)v9 + 136)) == a3;
    *a4 = v4;
  }
  return result;
}
