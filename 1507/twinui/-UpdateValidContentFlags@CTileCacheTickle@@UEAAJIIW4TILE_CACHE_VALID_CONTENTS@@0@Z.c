/*
 * XREFs of ?UpdateValidContentFlags@CTileCacheTickle@@UEAAJIIW4TILE_CACHE_VALID_CONTENTS@@0@Z @ 0x18031E0D0
 * Callers:
 *     ?UpdateValidContentFlags@CTileCacheTickleWriter@@UEAAJIIW4TILE_CACHE_VALID_CONTENTS@@0@Z @ 0x180323CF0 (-UpdateValidContentFlags@CTileCacheTickleWriter@@UEAAJIIW4TILE_CACHE_VALID_CONTENTS@@0@Z.c)
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheTickle::UpdateValidContentFlags(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int a5)
{
  int v5; // ebx
  __int64 v7; // rsi
  __int64 result; // rax
  struct TileCacheGenericEntry *v9; // rcx
  struct TileCacheGenericEntry *v10; // [rsp+30h] [rbp+8h] BYREF

  v5 = a5;
  v7 = a3;
  if ( ((a5 | a4) & *(_DWORD *)(*(_QWORD *)(a1 - 64) + 16LL)) != (a5 | a4) || (a4 & a5) != 0 )
    return 2147942487LL;
  v10 = 0LL;
  result = CTileCache::_GetBaseHeaderEntry((CTileCache *)(a1 - 176), a2, &v10);
  if ( (int)result >= 0 )
  {
    v9 = v10;
    *((_DWORD *)v10 + v7 + 142) |= a4;
    *((_DWORD *)v9 + v7 + 142) &= ~v5;
  }
  return result;
}
