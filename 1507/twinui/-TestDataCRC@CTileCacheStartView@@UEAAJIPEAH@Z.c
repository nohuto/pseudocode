/*
 * XREFs of ?TestDataCRC@CTileCacheStartView@@UEAAJIPEAH@Z @ 0x18031DE80
 * Callers:
 *     ?TestDataCRC@CTileCacheLogoRWBase@@UEAAJIPEAH@Z @ 0x180323B10 (-TestDataCRC@CTileCacheLogoRWBase@@UEAAJIPEAH@Z.c)
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 *     ?_TestDataCRC@CTileCache@@IEAAJI@Z @ 0x18031FD94 (-_TestDataCRC@CTileCache@@IEAAJI@Z.c)
 */

__int64 __fastcall CTileCacheStartView::TestDataCRC(CTileCacheStartView *this, unsigned int a2, int *a3)
{
  CTileCache *v3; // rbp
  int BaseHeaderEntry; // ebx
  struct TileCacheGenericEntry *v8; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  v3 = (CTileCacheStartView *)((char *)this - 176);
  v8 = 0LL;
  BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCacheStartView *)((char *)this - 176), a2, &v8);
  if ( BaseHeaderEntry >= 0 && (int)CTileCache::_TestDataCRC(v3, a2) >= 0 )
    *a3 = 1;
  return (unsigned int)BaseHeaderEntry;
}
