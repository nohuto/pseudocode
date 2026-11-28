/*
 * XREFs of ?IsInMemory@CTileCacheStartView@@UEAAJIPEAH@Z @ 0x18031C050
 * Callers:
 *     ?IsInMemory@CTileCacheLogoRWBase@@UEAAJIPEAH@Z @ 0x180322D80 (-IsInMemory@CTileCacheLogoRWBase@@UEAAJIPEAH@Z.c)
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 *     ?IsBufferPagedIn@@YAHPEBXI@Z @ 0x18031BBB4 (-IsBufferPagedIn@@YAHPEBXI@Z.c)
 */

__int64 __fastcall CTileCacheStartView::IsInMemory(CTileCacheStartView *this, unsigned int a2, int *a3)
{
  int BaseHeaderEntry; // ebx
  struct TileCacheGenericEntry *v7; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCacheStartView *)((char *)this - 176), a2, &v7);
  if ( BaseHeaderEntry >= 0 )
    *a3 = IsBufferPagedIn(*((_QWORD *)this - 8) + *((unsigned int *)v7 + 134), *((_DWORD *)v7 + 135));
  return (unsigned int)BaseHeaderEntry;
}
