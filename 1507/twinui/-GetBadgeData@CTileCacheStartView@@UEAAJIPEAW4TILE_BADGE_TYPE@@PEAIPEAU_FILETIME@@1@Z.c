/*
 * XREFs of ?GetBadgeData@CTileCacheStartView@@UEAAJIPEAW4TILE_BADGE_TYPE@@PEAIPEAU_FILETIME@@1@Z @ 0x180319A00
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheStartView::GetBadgeData(
        CTileCacheStartView *this,
        unsigned int a2,
        enum TILE_BADGE_TYPE *a3,
        unsigned int *a4,
        struct _FILETIME *a5,
        unsigned int *a6)
{
  struct _FILETIME *v7; // rsi
  unsigned int *v9; // r14
  int BaseHeaderEntry; // r8d
  struct _FILETIME *v11; // rdx

  *(_DWORD *)a3 = 0;
  v7 = a5;
  *a4 = 0;
  v9 = a6;
  a5 = 0LL;
  *v7 = (struct _FILETIME)_pfnDefaultDliFailureHook2;
  *v9 = 0;
  BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry(
                      (CTileCacheStartView *)((char *)this - 176),
                      a2,
                      (struct TileCacheGenericEntry **)&a5);
  if ( BaseHeaderEntry >= 0 )
  {
    v11 = a5;
    if ( (a5[69].dwHighDateTime & 4) != 0 )
    {
      *(_DWORD *)a3 = a5[72].dwHighDateTime;
      *a4 = v11[73].dwLowDateTime;
      *v7 = v11[74];
      *v9 = v11[73].dwHighDateTime;
    }
  }
  return (unsigned int)BaseHeaderEntry;
}
