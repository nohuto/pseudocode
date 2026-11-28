/*
 * XREFs of ?IsInMemory@CTileCacheTickle@@UEAAJIIPEAH@Z @ 0x18031C0C0
 * Callers:
 *     ?IsInMemory@CTileCacheTickleRWBase@@UEAAJIIPEAH@Z @ 0x180322E00 (-IsInMemory@CTileCacheTickleRWBase@@UEAAJIIPEAH@Z.c)
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 *     ?IsBufferPagedIn@@YAHPEBXI@Z @ 0x18031BBB4 (-IsBufferPagedIn@@YAHPEBXI@Z.c)
 *     ?_CalculateDataSize@CTileCacheTickle@@MEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18031E5B0 (-_CalculateDataSize@CTileCacheTickle@@MEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 *     ?_GetZeroOffset@CTileCacheTickle@@IEAAIII@Z @ 0x18031F364 (-_GetZeroOffset@CTileCacheTickle@@IEAAIII@Z.c)
 */

__int64 __fastcall CTileCacheTickle::IsInMemory(CTileCacheTickle *this, unsigned int a2, unsigned int a3, int *a4)
{
  CTileCacheTickle *v4; // r14
  int BaseHeaderEntry; // ebp
  struct TileCacheGenericEntry *v10; // rdi
  __int64 v11; // rsi
  unsigned int v12; // ebx
  unsigned int ZeroOffset; // eax
  struct TileCacheGenericEntry *v15; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 0;
  v4 = (CTileCacheTickle *)((char *)this - 176);
  BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCacheTickle *)((char *)this - 176), a2, &v15);
  if ( BaseHeaderEntry >= 0 )
  {
    v10 = v15;
    v11 = *((_QWORD *)this - 8);
    v12 = CTileCacheTickle::_CalculateDataSize(v4, *((unsigned int *)v15 + 136));
    ZeroOffset = CTileCacheTickle::_GetZeroOffset(v4, a2, a3);
    *a4 = IsBufferPagedIn(v11 + ZeroOffset + *((unsigned int *)v10 + 134), v12);
  }
  return (unsigned int)BaseHeaderEntry;
}
