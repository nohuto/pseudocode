/*
 * XREFs of ?GetAltText@CTileCacheStartView@@UEAAJIPEAPEAG@Z @ 0x180319750
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180005AAC (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?_GetDataOffset@CTileCacheStartView@@IEAAIIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x1801B9B84 (-_GetDataOffset@CTileCacheStartView@@IEAAIIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

HRESULT __fastcall CTileCacheStartView::GetAltText(CTileCacheStartView *this, unsigned int a2, LPWSTR *a3)
{
  CTileCache *v3; // r15
  HRESULT result; // eax
  unsigned __int64 v8; // rbp
  __int64 v9; // rbx
  int v10; // edi
  unsigned int DataOffset; // eax
  const WCHAR *v12; // r11
  unsigned __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v3 = (CTileCacheStartView *)((char *)this - 176);
  v13 = 0LL;
  result = CTileCache::_GetBaseHeaderEntry(
             (CTileCacheStartView *)((char *)this - 176),
             a2,
             (struct TileCacheGenericEntry **)&v13);
  if ( result >= 0 )
  {
    v8 = v13;
    if ( (*(_DWORD *)(v13 + 556) & 0x400) != 0 )
    {
      v13 = 0LL;
      v9 = *((_QWORD *)this - 8);
      v10 = 1;
      DataOffset = CTileCacheStartView::_GetDataOffset(v3, a2, 0x400u);
      result = StringCchLengthW(
                 (const unsigned __int16 *)(v9 + DataOffset + *(unsigned int *)(v8 + 536)),
                 0x200uLL,
                 &v13);
      if ( result >= 0 && !v13 || v13 > 0x1FF )
        v10 = 0;
      if ( result >= 0 )
      {
        if ( v10 )
          return SHStrDupW(v12, a3);
      }
    }
  }
  return result;
}
