/*
 * XREFs of ?QueryInterface@CSaveDialogPreviewMetadataInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FE0B0
 * Callers:
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WBHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170180 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WBHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170190 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801701A0 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801701B0 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801701C0 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CSaveDialogPreviewMetadataInner::QueryInterface(
        CSaveDialogPreviewMetadataInner *this,
        IID *riid,
        void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_180613560, riid, ppv);
  if ( result < 0 )
  {
    result = QISearch(this, &stru_180612F00, riid, ppv);
    if ( result < 0 )
      return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  }
  return result;
}
