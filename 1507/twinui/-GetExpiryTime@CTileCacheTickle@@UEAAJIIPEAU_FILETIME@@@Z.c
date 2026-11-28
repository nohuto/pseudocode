/*
 * XREFs of ?GetExpiryTime@CTileCacheTickle@@UEAAJIIPEAU_FILETIME@@@Z @ 0x18031A390
 * Callers:
 *     ?GetExpiryTime@CTileCacheTickleRWBase@@UEAAJIIPEAU_FILETIME@@@Z @ 0x1803222C0 (-GetExpiryTime@CTileCacheTickleRWBase@@UEAAJIIPEAU_FILETIME@@@Z.c)
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheTickle::GetExpiryTime(
        CTileCacheTickle *this,
        unsigned int a2,
        unsigned int a3,
        struct _FILETIME *a4)
{
  __int64 v5; // rdi
  int BaseHeaderEntry; // edx
  struct TileCacheGenericEntry *v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  v5 = a3;
  *a4 = (struct _FILETIME)_pfnDefaultDliFailureHook2;
  if ( a3 < 4 )
  {
    BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCacheTickle *)((char *)this - 176), a2, &v8);
    if ( BaseHeaderEntry >= 0 )
    {
      if ( (*((_BYTE *)v8 + 4 * v5 + 568) & 0x10) == 0 )
        BaseHeaderEntry = -2147467259;
      if ( BaseHeaderEntry >= 0 )
        *a4 = *(struct _FILETIME *)((char *)v8 + 8 * v5 + 648);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)BaseHeaderEntry;
}
