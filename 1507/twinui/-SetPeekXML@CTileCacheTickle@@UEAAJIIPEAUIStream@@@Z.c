/*
 * XREFs of ?SetPeekXML@CTileCacheTickle@@UEAAJIIPEAUIStream@@@Z @ 0x18031DBC0
 * Callers:
 *     ?SetPeekXML@CTileCacheTickleWriter@@UEAAJIIPEAUIStream@@@Z @ 0x180323900 (-SetPeekXML@CTileCacheTickleWriter@@UEAAJIIPEAUIStream@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 *     ?_GetDataOffset@CTileCacheTickle@@IEAAIIIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18031F1F8 (-_GetDataOffset@CTileCacheTickle@@IEAAIIIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 */

__int64 __fastcall CTileCacheTickle::SetPeekXML(
        CTileCacheTickle *this,
        unsigned int a2,
        unsigned int a3,
        struct IStream *a4)
{
  __int64 v5; // rbp
  int BaseHeaderEntry; // edx
  char *v9; // rsi
  __int64 v10; // rbx
  unsigned int DataOffset; // eax
  struct TileCacheGenericEntry *v12; // r15
  _DWORD *v13; // rsi
  struct TileCacheGenericEntry *v15; // [rsp+20h] [rbp-38h] BYREF
  int v16; // [rsp+70h] [rbp+18h] BYREF

  v15 = 0LL;
  v5 = a3;
  if ( a3 < 4 )
  {
    v9 = (char *)this - 176;
    BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCacheTickle *)((char *)this - 176), a2, &v15);
    if ( BaseHeaderEntry >= 0 )
    {
      v10 = *((_QWORD *)this - 8);
      DataOffset = CTileCacheTickle::_GetDataOffset(v9, a2, (unsigned int)v5);
      v12 = v15;
      v13 = (_DWORD *)(v10 + DataOffset + *((unsigned int *)v15 + 134));
      BaseHeaderEntry = ((__int64 (__fastcall *)(struct IStream *, _DWORD *, __int64, int *))a4->Read)(
                          a4,
                          v13 + 1,
                          5120LL,
                          &v16);
      *v13 = v16;
      if ( BaseHeaderEntry >= 0 )
      {
        *((_DWORD *)v12 + v5 + 142) |= 0x8000u;
        ++*(_DWORD *)(*((_QWORD *)this - 8) + 4LL);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)BaseHeaderEntry;
}
