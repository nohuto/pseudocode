/*
 * XREFs of ?SetPreviousNotificationID@CTileCacheStartView@@UEAAJII@Z @ 0x18031DCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheStartView::SetPreviousNotificationID(CTileCacheStartView *this, unsigned int a2, int a3)
{
  int BaseHeaderEntry; // r9d
  struct TileCacheGenericEntry *v6; // rdx
  struct TileCacheGenericEntry *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCacheStartView *)((char *)this - 176), a2, &v8);
  if ( BaseHeaderEntry < 0 )
  {
    *((_DWORD *)v8 + 139) &= ~1u;
  }
  else
  {
    v6 = v8;
    *((_DWORD *)v8 + 152) = a3;
    *((_DWORD *)v6 + 139) |= 1u;
  }
  ++*(_DWORD *)(*((_QWORD *)this - 8) + 4LL);
  return (unsigned int)BaseHeaderEntry;
}
