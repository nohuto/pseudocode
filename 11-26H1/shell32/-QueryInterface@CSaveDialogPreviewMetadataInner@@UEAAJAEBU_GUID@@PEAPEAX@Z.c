/*
 * XREFs of ?QueryInterface@CSaveDialogPreviewMetadataInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E5D90
 * Callers:
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WBHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039A790 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WBHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039A7B0 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039A7D0 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039A7F0 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039A810 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CPreviewMetadataInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015CF60 (-QueryInterface@CPreviewMetadataInner@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CSaveDialogPreviewMetadataInner::QueryInterface(
        CSaveDialogPreviewMetadataInner *this,
        IID *riid,
        void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_1805F8640, riid, ppv);
  if ( result < 0 )
    return CPreviewMetadataInner::QueryInterface(this, riid, ppv);
  return result;
}
