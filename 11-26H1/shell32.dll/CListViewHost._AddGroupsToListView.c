/*
 * XREFs of ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z
 * Callers:
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 * Callees:
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z
 */

__int64 __fastcall CListViewHost::_AddGroupsToListView(struct IItemCollection **this, unsigned int a2)
{
  unsigned int v4; // edi
  unsigned int ItemCountCached; // r14d
  unsigned int v6; // esi
  int inserted; // eax

  CListViewHost::_SetRedraw((CListViewHost *)this, 0);
  CListViewHost::_ClearGroupsFromListView((CListViewHost *)this);
  CListViewHost::_StartListViewDoneEvent((CListViewHost *)this);
  v4 = 0;
  ItemCountCached = IItemCollection_GetItemCountCached(this[117]);
  v6 = 0;
  while ( v6 < ItemCountCached )
  {
    inserted = CListViewHost::_InsertGroup((CListViewHost *)this, a2, v6++);
    v4 = inserted;
    if ( inserted < 0 )
    {
      CListViewHost::_ClearGroupsFromListView((CListViewHost *)this);
      break;
    }
  }
  CListViewHost::_UpdateListViewItemCount((__int64)this, a2, 3);
  CListViewHost::_SetRedraw((CListViewHost *)this, 1);
  return v4;
}
