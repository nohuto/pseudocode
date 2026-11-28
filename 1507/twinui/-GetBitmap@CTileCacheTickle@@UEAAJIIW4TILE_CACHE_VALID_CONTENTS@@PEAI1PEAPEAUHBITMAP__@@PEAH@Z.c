/*
 * XREFs of ?GetBitmap@CTileCacheTickle@@UEAAJIIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUHBITMAP__@@PEAH@Z @ 0x180319D60
 * Callers:
 *     ?GetBitmap@CTileCacheTickleRWBase@@UEAAJIIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUHBITMAP__@@PEAH@Z @ 0x180321DC0 (-GetBitmap@CTileCacheTickleRWBase@@UEAAJIIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUHBITMAP__@@PE.c)
 * Callees:
 *     ?_GetDIBFromCache@CTileCache@@IEAAJIIIPEAPEAUHBITMAP__@@@Z @ 0x1801B9D4C (-_GetDIBFromCache@CTileCache@@IEAAJIIIPEAPEAUHBITMAP__@@@Z.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 *     ?_GetDataOffset@CTileCacheTickle@@IEAAIIIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18031F1F8 (-_GetDataOffset@CTileCacheTickle@@IEAAIIIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 */

__int64 __fastcall CTileCacheTickle::GetBitmap(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        LONG *a5,
        int *a6,
        struct TileCacheGenericEntry *a7,
        BOOL *a8)
{
  struct TileCacheGenericEntry *v9; // r15
  BOOL v11; // r12d
  HBITMAP v12; // r13
  int BaseHeaderEntry; // ebx
  LONG v14; // ebp
  int v15; // r14d
  int DataOffset; // eax
  int DIBFromCache; // eax
  HBITMAP v19; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v20; // [rsp+88h] [rbp+10h]
  unsigned int v21; // [rsp+90h] [rbp+18h]

  v21 = a3;
  v20 = a2;
  v9 = a7;
  *a5 = 0;
  *a6 = 0;
  if ( v9 )
    *(_QWORD *)v9 = 0LL;
  v11 = 0;
  a7 = 0LL;
  v12 = 0LL;
  v19 = 0LL;
  *a8 = 0;
  if ( (unsigned int)a3 < 4 && (a4 & ((a4 & 0xFFFF7000) - 1LL) & 0x17000) == 0 && (a4 & 0x17000) != 0 )
  {
    BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCache *)(a1 - 44), a2, &a7);
    a3 = v21;
    if ( BaseHeaderEntry >= 0 )
      v11 = (a4 & *((_DWORD *)a7 + v21 + 142)) != 0;
    a2 = v20;
  }
  else
  {
    BaseHeaderEntry = -2147024809;
  }
  v14 = 0;
  v15 = 0;
  switch ( a4 )
  {
    case 0x1000u:
      v14 = a1[10];
      v15 = a1[11];
      break;
    case 0x2000u:
      v14 = a1[12];
      v15 = a1[13];
      break;
    case 0x4000u:
      v14 = a1[14];
      v15 = a1[15];
      break;
    case 0x10000u:
      v14 = a1[16];
      v15 = a1[17];
      break;
  }
  if ( BaseHeaderEntry >= 0 )
  {
    if ( v9 )
    {
      DataOffset = CTileCacheTickle::_GetDataOffset(a1 - 44, a2, a3);
      DIBFromCache = CTileCache::_GetDIBFromCache(
                       (CTileCache *)(a1 - 44),
                       v14,
                       v15,
                       *((_DWORD *)a7 + 134) + DataOffset,
                       &v19);
      v12 = v19;
      BaseHeaderEntry = DIBFromCache;
    }
    if ( BaseHeaderEntry >= 0 )
    {
      *a5 = v14;
      *a6 = v15;
      if ( v9 )
        *(_QWORD *)v9 = v12;
      else
        DeleteObject(v12);
      *a8 = v11;
    }
  }
  return (unsigned int)BaseHeaderEntry;
}
