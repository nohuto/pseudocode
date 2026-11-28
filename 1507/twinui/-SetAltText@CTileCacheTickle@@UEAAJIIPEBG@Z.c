/*
 * XREFs of ?SetAltText@CTileCacheTickle@@UEAAJIIPEBG@Z @ 0x18031D250
 * Callers:
 *     ?SetAltText@CTileCacheTickleWriter@@UEAAJIIPEBG@Z @ 0x180323120 (-SetAltText@CTileCacheTickleWriter@@UEAAJIIPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 *     ?_GetDataOffset@CTileCacheTickle@@IEAAIIIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18031F1F8 (-_GetDataOffset@CTileCacheTickle@@IEAAIIIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 */

__int64 __fastcall CTileCacheTickle::SetAltText(CTileCacheTickle *this, unsigned int a2, unsigned int a3, char *a4)
{
  __int64 v5; // rsi
  int BaseHeaderEntry; // edx
  char *v9; // r14
  __int64 v10; // rbx
  unsigned int DataOffset; // eax
  struct TileCacheGenericEntry *v12; // rbp
  struct TileCacheGenericEntry *v14; // [rsp+20h] [rbp-28h] BYREF

  v14 = 0LL;
  v5 = a3;
  if ( a3 < 4 )
  {
    v9 = (char *)this - 176;
    BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCacheTickle *)((char *)this - 176), a2, &v14);
    if ( BaseHeaderEntry >= 0 )
    {
      v10 = *((_QWORD *)this - 8);
      DataOffset = CTileCacheTickle::_GetDataOffset(v9, a2, (unsigned int)v5);
      v12 = v14;
      BaseHeaderEntry = StringCchCopyW((char *)(v10 + DataOffset + *((unsigned int *)v14 + 134)), 512LL, a4);
      if ( BaseHeaderEntry >= 0 )
        *((_DWORD *)v12 + v5 + 142) |= 0x400u;
      ++*(_DWORD *)(*((_QWORD *)this - 8) + 4LL);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)BaseHeaderEntry;
}
