/*
 * XREFs of ?GetRawHeader@CTileCache@@UEAAJIPEAPEAEPEAI@Z @ 0x18031AE00
 * Callers:
 *     ?GetRawHeader@CTileCacheLogo@@UEAAJIPEAPEAEPEAI@Z @ 0x18031AE80 (-GetRawHeader@CTileCacheLogo@@UEAAJIPEAPEAEPEAI@Z.c)
 *     ?GetRawHeader@CTileCacheLogoRWBase@@UEAAJIPEAPEAEPEAI@Z @ 0x180322980 (-GetRawHeader@CTileCacheLogoRWBase@@UEAAJIPEAPEAEPEAI@Z.c)
 *     ?GetRawHeader@CTileCacheTickleRWBase@@UEAAJIPEAPEAEPEAI@Z @ 0x180322A00 (-GetRawHeader@CTileCacheTickleRWBase@@UEAAJIPEAPEAEPEAI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCache::GetRawHeader(CTileCache *this, unsigned int a2, unsigned __int8 **a3, unsigned int *a4)
{
  int BaseHeaderEntry; // edi
  struct TileCacheGenericEntry *v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  v9 = 0LL;
  BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry(this, a2, &v9);
  if ( BaseHeaderEntry >= 0 )
  {
    *a3 = (unsigned __int8 *)v9;
    *a4 = (*(__int64 (__fastcall **)(CTileCache *))(*(_QWORD *)this + 160LL))(this);
  }
  return (unsigned int)BaseHeaderEntry;
}
