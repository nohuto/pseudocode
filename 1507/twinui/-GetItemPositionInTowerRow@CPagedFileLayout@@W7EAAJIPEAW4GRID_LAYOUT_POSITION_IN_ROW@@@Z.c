/*
 * XREFs of ?GetItemPositionInTowerRow@CPagedFileLayout@@W7EAAJIPEAW4GRID_LAYOUT_POSITION_IN_ROW@@@Z @ 0x180161F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPagedFileLayout::GetItemPositionInTowerRow(
        __int64 a1,
        struct IApplicationViewChangeListener *a2,
        unsigned int *a3)
{
  return ApplicationViewCollectionBase::RegisterForApplicationViewPositionChanges(
           (ApplicationViewCollectionBase *)(a1 - 8),
           a2,
           a3);
}
