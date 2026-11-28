/*
 * XREFs of ?SetContentId@CTileCacheStartView@@UEAAJIPEBG@Z @ 0x18031D580
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetDataOffset@CTileCacheStartView@@IEAAIIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x1801B9B84 (-_GetDataOffset@CTileCacheStartView@@IEAAIIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheStartView::SetContentId(CTileCacheStartView *this, unsigned int a2, char *a3)
{
  CTileCache *v3; // rbp
  int BaseHeaderEntry; // r9d
  __int64 v8; // rbx
  unsigned int DataOffset; // eax
  struct TileCacheGenericEntry *v10; // rdi
  int v11; // eax
  struct TileCacheGenericEntry *v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = 0LL;
  v3 = (CTileCacheStartView *)((char *)this - 176);
  BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCacheStartView *)((char *)this - 176), a2, &v13);
  if ( BaseHeaderEntry >= 0 )
  {
    v8 = *((_QWORD *)this - 8);
    DataOffset = CTileCacheStartView::_GetDataOffset(v3, a2, 0x20000u);
    v10 = v13;
    v11 = StringCchCopyW((char *)(v8 + DataOffset + *((unsigned int *)v13 + 134)), 64LL, a3);
    *((_DWORD *)v10 + 139) |= 0x20000u;
    BaseHeaderEntry = v11;
    ++*(_DWORD *)(*((_QWORD *)this - 8) + 4LL);
  }
  return (unsigned int)BaseHeaderEntry;
}
