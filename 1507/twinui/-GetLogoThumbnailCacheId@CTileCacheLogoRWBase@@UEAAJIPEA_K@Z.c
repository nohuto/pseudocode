/*
 * XREFs of ?GetLogoThumbnailCacheId@CTileCacheLogoRWBase@@UEAAJIPEA_K@Z @ 0x1803224D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheLogoRWBase::GetLogoThumbnailCacheId(
        CTileCacheLogoRWBase *this,
        unsigned int a2,
        unsigned __int64 *a3)
{
  return CTileCacheLogo::GetLogoThumbnailCacheId((CTileCacheLogo *)(*((_QWORD *)this + 1) + 176LL), a2, a3);
}
