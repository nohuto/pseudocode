/*
 * XREFs of ?SetDefaultAppSpace@CTileCacheStartView@@UEAAJIH@Z @ 0x18031D700
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheStartView::SetDefaultAppSpace(CTileCacheStartView *this, unsigned int a2, int a3)
{
  int BaseHeaderEntry; // edx
  struct TileCacheGenericEntry *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCacheStartView *)((char *)this - 176), a2, &v6);
  if ( BaseHeaderEntry >= 0 )
  {
    if ( a3 )
      *((_DWORD *)v6 + 138) |= 0x40000000u;
    else
      *((_DWORD *)v6 + 138) &= ~0x40000000u;
  }
  return (unsigned int)BaseHeaderEntry;
}
