/*
 * XREFs of ?CreateInnerObject@CPreviewTitleArea@@UEAAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCPreviewTitleAreaInner@@$1?g_szPreviewTitleAreaInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 */

__int64 __fastcall CPreviewTitleArea::CreateInnerObject(CPreviewTitleArea *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CPreviewTitleAreaInner,&unsigned short const near * const g_szPreviewTitleAreaInner>((void **)a2);
}
