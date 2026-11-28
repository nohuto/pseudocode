/*
 * XREFs of ?GetLogoThumbnailCacheId@CTileCacheStartViewRWBase@@UEAAJIPEA_K@Z @ 0x1803224F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewRWBase::GetLogoThumbnailCacheId(
        CTileCacheStartViewRWBase *this,
        unsigned int a2,
        unsigned __int64 *a3)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64 *))(*(_QWORD *)(*((_QWORD *)this + 1) + 176LL)
                                                                        + 208LL))(
           *((_QWORD *)this + 1) + 176LL,
           a2,
           a3);
}
