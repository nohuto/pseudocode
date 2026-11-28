/*
 * XREFs of ?QueryInterface@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E1310
 * Callers:
 *     ?CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x1800E10AC (-CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATIO.c)
 *     ?QueryInterface@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180398C20 (-QueryInterface@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::QueryInterface(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this,
        IID *riid,
        void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CPreviewThumbnailDevirtualizeSelectionWorkItem::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_1805F5838, riid, ppv);
  return result;
}
