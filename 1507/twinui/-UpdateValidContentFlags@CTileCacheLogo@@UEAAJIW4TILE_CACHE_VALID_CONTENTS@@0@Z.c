/*
 * XREFs of ?UpdateValidContentFlags@CTileCacheLogo@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@0@Z @ 0x1801B9C30
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheLogo::UpdateValidContentFlags(__int64 a1, unsigned int a2, int a3, int a4)
{
  __int64 result; // rax
  struct TileCacheGenericEntry *v7; // rcx
  struct TileCacheGenericEntry *v8; // [rsp+30h] [rbp+8h] BYREF

  if ( ((a4 | a3) & *(_DWORD *)(*(_QWORD *)(a1 - 64) + 16LL)) != (a4 | a3) || (a3 & a4) != 0 )
    return 2147942487LL;
  v8 = 0LL;
  result = CTileCache::_GetBaseHeaderEntry((CTileCache *)(a1 - 176), a2, &v8);
  if ( (int)result >= 0 )
  {
    v7 = v8;
    *((_DWORD *)v8 + 139) |= a3;
    *((_DWORD *)v7 + 139) &= ~a4;
  }
  return result;
}
