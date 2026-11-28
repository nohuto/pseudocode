/*
 * XREFs of ?SetExpiryTime@CTileCacheStartView@@UEAAJIU_FILETIME@@@Z @ 0x18031D760
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheStartView::SetExpiryTime(CTileCacheStartView *this, unsigned int a2, struct _FILETIME a3)
{
  __int64 result; // rax
  struct TileCacheGenericEntry *v5; // r8
  struct TileCacheGenericEntry *v6; // [rsp+30h] [rbp+8h] BYREF
  struct _FILETIME v7; // [rsp+40h] [rbp+18h]

  v7 = a3;
  v6 = 0LL;
  result = CTileCache::_GetBaseHeaderEntry((CTileCacheStartView *)((char *)this - 176), a2, &v6);
  if ( (int)result >= 0 )
  {
    v5 = v6;
    *(struct _FILETIME *)((char *)v6 + 572) = v7;
    *((_DWORD *)v5 + 139) |= 0x10u;
  }
  ++*(_DWORD *)(*((_QWORD *)this - 8) + 4LL);
  return result;
}
