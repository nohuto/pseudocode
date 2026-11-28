/*
 * XREFs of ?QueryInterface@CPreviewMetadataInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015CF60
 * Callers:
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E5D90 (-QueryInterface@CSaveDialogPreviewMetadataInner@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewMetadataInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039A710 (-QueryInterface@CPreviewMetadataInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewMetadataInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039A730 (-QueryInterface@CPreviewMetadataInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewMetadataInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039A750 (-QueryInterface@CPreviewMetadataInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewMetadataInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039A770 (-QueryInterface@CPreviewMetadataInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CPreviewMetadataInner::QueryInterface(CPreviewMetadataInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805EFB40, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
