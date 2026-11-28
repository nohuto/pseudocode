/*
 * XREFs of ?GetArrivalTime@CTileCacheStartView@@UEAAJIPEAU_FILETIME@@@Z @ 0x180319910
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheStartView::GetArrivalTime(
        CTileCacheStartView *this,
        unsigned int a2,
        struct _FILETIME *a3)
{
  int BaseHeaderEntry; // edx
  struct TileCacheGenericEntry *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  *a3 = (struct _FILETIME)_pfnDefaultDliFailureHook2;
  BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCacheStartView *)((char *)this - 176), a2, &v6);
  if ( BaseHeaderEntry >= 0 )
  {
    if ( (*((_BYTE *)v6 + 556) & 8) == 0 )
      BaseHeaderEntry = -2147467259;
    if ( BaseHeaderEntry >= 0 )
      *a3 = *(struct _FILETIME *)((char *)v6 + 564);
  }
  return (unsigned int)BaseHeaderEntry;
}
