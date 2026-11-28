/*
 * XREFs of ?QueryInterface@CPreviewThumbnail@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014AA50
 * Callers:
 *     ?QueryInterface@CPreviewThumbnail@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180398BA0 (-QueryInterface@CPreviewThumbnail@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnail@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180398BC0 (-QueryInterface@CPreviewThumbnail@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnail@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180398BE0 (-QueryInterface@CPreviewThumbnail@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnail@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180398C00 (-QueryInterface@CPreviewThumbnail@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CPreviewThumbnail::QueryInterface(CPreviewThumbnail *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805EF230, riid, ppv);
  if ( result < 0 )
  {
    result = QISearch(this, &`CFrameModule::QueryInterface'::`2'::qit, riid, ppv);
    if ( result < 0 )
      return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  }
  return result;
}
