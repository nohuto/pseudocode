/*
 * XREFs of ?GetNotificationID@CTileCacheTickle@@UEAAJIIPEAI@Z @ 0x18031A810
 * Callers:
 *     ?GetNotificationID@CTileCacheTickleRWBase@@UEAAJIIPEAI@Z @ 0x1803225B0 (-GetNotificationID@CTileCacheTickleRWBase@@UEAAJIIPEAI@Z.c)
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheTickle::GetNotificationID(
        CTileCacheTickle *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4)
{
  __int64 v5; // rdi
  int BaseHeaderEntry; // edx
  struct TileCacheGenericEntry *v8; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0;
  v8 = 0LL;
  v5 = a3;
  if ( a3 < 4 )
  {
    BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCacheTickle *)((char *)this - 176), a2, &v8);
    if ( BaseHeaderEntry >= 0 )
    {
      if ( (*((_BYTE *)v8 + 4 * v5 + 568) & 2) == 0 )
        BaseHeaderEntry = -2147467259;
      if ( BaseHeaderEntry >= 0 )
        *a4 = *((_DWORD *)v8 + v5 + 150);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)BaseHeaderEntry;
}
