/*
 * XREFs of ?GetPreviousNotificationID@CTileCacheStartView@@UEAAJIPEAI@Z @ 0x18031ACB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheStartView::GetPreviousNotificationID(
        CTileCacheStartView *this,
        unsigned int a2,
        unsigned int *a3)
{
  int BaseHeaderEntry; // edx
  struct TileCacheGenericEntry *v6; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  v6 = 0LL;
  BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCacheStartView *)((char *)this - 176), a2, &v6);
  if ( BaseHeaderEntry >= 0 )
  {
    if ( (*((_BYTE *)v6 + 556) & 1) == 0 )
      BaseHeaderEntry = -2147467259;
    if ( BaseHeaderEntry >= 0 )
      *a3 = *((_DWORD *)v6 + 152);
  }
  return (unsigned int)BaseHeaderEntry;
}
