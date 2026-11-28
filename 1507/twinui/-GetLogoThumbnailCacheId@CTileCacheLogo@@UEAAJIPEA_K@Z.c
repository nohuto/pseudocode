/*
 * XREFs of ?GetLogoThumbnailCacheId@CTileCacheLogo@@UEAAJIPEA_K@Z @ 0x18031A520
 * Callers:
 *     ?GetLogoThumbnailCacheId@CTileCacheLogoRWBase@@UEAAJIPEA_K@Z @ 0x1803224D0 (-GetLogoThumbnailCacheId@CTileCacheLogoRWBase@@UEAAJIPEA_K@Z.c)
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheLogo::GetLogoThumbnailCacheId(CTileCacheLogo *this, unsigned int a2, unsigned __int64 *a3)
{
  __int64 result; // rax
  struct TileCacheGenericEntry *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  result = CTileCache::_GetBaseHeaderEntry((CTileCacheLogo *)((char *)this - 176), a2, &v5);
  if ( (int)result >= 0 )
    *a3 = *((_QWORD *)v5 + 70);
  return result;
}
