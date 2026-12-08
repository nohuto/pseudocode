/*
 * XREFs of ?ClearThreadState@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

__int64 __fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::ClearThreadState(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this)
{
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 7);
  return 0LL;
}
