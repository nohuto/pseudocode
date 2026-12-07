/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCPreviewThumbnailInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewThumbnailInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CPreviewThumbnailInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 */

__int64 __fastcall DirectUI::ClassInfo<CPreviewThumbnailInner,CElementWithSite,DirectUI::StandardCreator<CPreviewThumbnailInner>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  return CPreviewThumbnailInner::Create(a2, a3, a4);
}
