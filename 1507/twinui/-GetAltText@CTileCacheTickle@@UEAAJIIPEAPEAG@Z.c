/*
 * XREFs of ?GetAltText@CTileCacheTickle@@UEAAJIIPEAPEAG@Z @ 0x180319830
 * Callers:
 *     ?GetAltText@CTileCacheTickleRWBase@@UEAAJIIPEAPEAG@Z @ 0x180321B60 (-GetAltText@CTileCacheTickleRWBase@@UEAAJIIPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180005AAC (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 *     ?_GetDataOffset@CTileCacheTickle@@IEAAIIIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18031F1F8 (-_GetDataOffset@CTileCacheTickle@@IEAAIIIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 */

HRESULT __fastcall CTileCacheTickle::GetAltText(CTileCacheTickle *this, unsigned int a2, unsigned int a3, LPWSTR *a4)
{
  char *v4; // r12
  __int64 v6; // r14
  HRESULT result; // eax
  unsigned __int64 v10; // rbp
  __int64 v11; // rbx
  int v12; // edi
  unsigned int DataOffset; // eax
  const WCHAR *v14; // r11
  unsigned __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 0LL;
  v4 = (char *)this - 176;
  v15 = 0LL;
  v6 = a3;
  result = CTileCache::_GetBaseHeaderEntry(
             (CTileCacheTickle *)((char *)this - 176),
             a2,
             (struct TileCacheGenericEntry **)&v15);
  if ( result >= 0 )
  {
    v10 = v15;
    if ( (*(_DWORD *)(v15 + 4 * v6 + 568) & 0x400) != 0 )
    {
      v15 = 0LL;
      v11 = *((_QWORD *)this - 8);
      v12 = 1;
      DataOffset = CTileCacheTickle::_GetDataOffset(v4, a2, (unsigned int)v6);
      result = StringCchLengthW(
                 (const unsigned __int16 *)(v11 + DataOffset + *(unsigned int *)(v10 + 536)),
                 0x200uLL,
                 &v15);
      if ( result < 0 || !v15 )
        v12 = 0;
      if ( result >= 0 )
      {
        if ( v12 )
          return SHStrDupW(v14, a4);
      }
    }
  }
  return result;
}
