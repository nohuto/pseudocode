/*
 * XREFs of ?SetPeekXML@CTileCacheStartView@@UEAAJIPEAUIStream@@@Z @ 0x18031DAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetDataOffset@CTileCacheStartView@@IEAAIIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x1801B9B84 (-_GetDataOffset@CTileCacheStartView@@IEAAIIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheStartView::SetPeekXML(CTileCacheStartView *this, unsigned int a2, struct IStream *a3)
{
  CTileCache *v3; // rsi
  HRESULT BaseHeaderEntry; // r9d
  __int64 v8; // rbx
  unsigned int DataOffset; // eax
  struct TileCacheGenericEntry *v10; // r14
  _DWORD *v11; // rsi
  int v13; // [rsp+50h] [rbp+8h] BYREF
  struct TileCacheGenericEntry *v14; // [rsp+68h] [rbp+20h] BYREF

  v14 = 0LL;
  v3 = (CTileCacheStartView *)((char *)this - 176);
  BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCacheStartView *)((char *)this - 176), a2, &v14);
  if ( BaseHeaderEntry >= 0 )
  {
    BaseHeaderEntry = IStream_Reset(a3);
    if ( BaseHeaderEntry >= 0 )
    {
      v8 = *((_QWORD *)this - 8);
      DataOffset = CTileCacheStartView::_GetDataOffset(v3, a2, 0x8000u);
      v10 = v14;
      v11 = (_DWORD *)(v8 + DataOffset + *((unsigned int *)v14 + 134));
      BaseHeaderEntry = ((__int64 (__fastcall *)(struct IStream *, _DWORD *, __int64, int *))a3->Read)(
                          a3,
                          v11 + 1,
                          5120LL,
                          &v13);
      *v11 = v13;
      if ( BaseHeaderEntry >= 0 )
      {
        *((_DWORD *)v10 + 139) |= 0x8000u;
        ++*(_DWORD *)(*((_QWORD *)this - 8) + 4LL);
      }
    }
  }
  return (unsigned int)BaseHeaderEntry;
}
