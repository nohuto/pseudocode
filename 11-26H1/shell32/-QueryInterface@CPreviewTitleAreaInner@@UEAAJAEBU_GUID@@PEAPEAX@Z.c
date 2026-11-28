/*
 * XREFs of ?QueryInterface@CPreviewTitleAreaInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015ED20
 * Callers:
 *     ?QueryInterface@CPreviewTitleAreaInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039DD20 (-QueryInterface@CPreviewTitleAreaInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewTitleAreaInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039DD40 (-QueryInterface@CPreviewTitleAreaInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewTitleAreaInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039DD60 (-QueryInterface@CPreviewTitleAreaInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewTitleAreaInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039DD80 (-QueryInterface@CPreviewTitleAreaInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CPreviewTitleAreaInner::QueryInterface(CPreviewTitleAreaInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805EFB70, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
