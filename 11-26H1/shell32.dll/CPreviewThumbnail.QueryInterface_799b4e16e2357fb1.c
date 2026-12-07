/*
 * XREFs of ?QueryInterface@CPreviewThumbnail@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CPreviewThumbnail@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPreviewThumbnail@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPreviewThumbnail@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPreviewThumbnail@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z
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
    {
      return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
    }
  }
  return result;
}
