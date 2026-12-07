/*
 * XREFs of ?AddRef@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WEA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CFTEnumAssocInfo@@UEAAKXZ
 */

__int64 __fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::AddRef(__int64 a1)
{
  return CFTEnumAssocInfo::AddRef((CFTEnumAssocInfo *)(a1 - 64));
}
