/*
 * XREFs of ?SetLogoThumbnailCacheId@CTileCacheLogo@@UEAAJI_K@Z @ 0x1801B9A30
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheLogo::SetLogoThumbnailCacheId(CTileCacheLogo *this, unsigned int a2, __int64 a3)
{
  __int64 result; // rax
  struct TileCacheGenericEntry *v5; // rcx
  struct TileCacheGenericEntry *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  result = CTileCache::_GetBaseHeaderEntry((CTileCacheLogo *)((char *)this - 176), a2, &v6);
  if ( (int)result >= 0 )
  {
    v5 = v6;
    *((_QWORD *)v6 + 70) = a3;
    *((_DWORD *)v5 + 139) |= 0x20u;
  }
  return result;
}
