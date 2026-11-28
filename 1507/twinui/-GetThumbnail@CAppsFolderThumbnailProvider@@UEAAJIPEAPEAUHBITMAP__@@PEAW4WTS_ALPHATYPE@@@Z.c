/*
 * XREFs of ?GetThumbnail@CAppsFolderThumbnailProvider@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x18012EA30
 * Callers:
 *     <none>
 * Callees:
 *     ?GetThumbnail@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAPEAUHBITMAP__@@@Z @ 0x18012EAB0 (-GetThumbnail@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAPEAUHBITMA.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppsFolderThumbnailProvider::GetThumbnail(
        CAppsFolderThumbnailProvider *this,
        unsigned int a2,
        HBITMAP *a3,
        enum WTS_ALPHATYPE *a4)
{
  CThumbnailAndIconExtractorImmersive *v4; // rdi
  __int64 (__fastcall *v5)(CThumbnailAndIconExtractorImmersive *__hidden, const struct CPropertyStoreHelper *, unsigned int, HBITMAP *); // r14

  *a4 = WTSAT_UNKNOWN;
  *a3 = 0LL;
  v4 = (CThumbnailAndIconExtractorImmersive *)*((_QWORD *)this + 6);
  v5 = *(__int64 (__fastcall **)(CThumbnailAndIconExtractorImmersive *__hidden, const struct CPropertyStoreHelper *, unsigned int, HBITMAP *))(*(_QWORD *)v4 + 8LL);
  if ( v5 == CThumbnailAndIconExtractorImmersive::GetThumbnail )
    return CThumbnailAndIconExtractorImmersive::GetThumbnail(
             v4,
             (CAppsFolderThumbnailProvider *)((char *)this + 56),
             a2,
             a3);
  else
    return v5(
             *((CThumbnailAndIconExtractorImmersive **)this + 6),
             (CAppsFolderThumbnailProvider *)((char *)this + 56),
             a2,
             a3);
}
