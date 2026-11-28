/*
 * XREFs of ?SetLogoThumbnailCacheId@CTileCacheStartViewWriter@@UEAAJI_K@Z @ 0x180323760
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewWriter::SetLogoThumbnailCacheId(
        CTileCacheStartViewWriter *this,
        unsigned int a2,
        __int64 a3)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(*((_QWORD *)this + 1) + 176LL) + 216LL))(
           *((_QWORD *)this + 1) + 176LL,
           a2,
           a3);
}
