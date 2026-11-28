/*
 * XREFs of ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180150D60
 * Callers:
 *     ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z @ 0x18041DCF0 (-OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x18003D0F0 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x18003D2B4 (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     ?_DisableGroupView@CListViewHost@@AEAAXXZ @ 0x18003D3F8 (-_DisableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x18003D430 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18003DC18 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x18003DDA4 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x1800AB700 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800BA134 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x18012D40C (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x18041F17C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x18041FCF8 (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x180420BA8 (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 *     ?_PruneVirtualizedItems@CListViewHost@@AEAAXXZ @ 0x180421CF8 (-_PruneVirtualizedItems@CListViewHost@@AEAAXXZ.c)
 *     IListView_GetGroupCount @ 0x18051052C (IListView_GetGroupCount.c)
 */

__int64 __fastcall CListViewHost::OnItemsAdded(__int64 a1, unsigned int a2, int a3, int a4, int a5)
{
  CListViewHost *v5; // rbx
  unsigned int v9; // r12d
  char v10; // r15
  _DWORD *v11; // rax
  int v12; // ebp
  int *v14; // rax
  int v15; // r14d
  int inserted; // eax
  unsigned int v17; // edi
  int *v18; // rax
  int v19; // ecx
  int v20; // r13d
  int i; // r14d
  int v22; // eax
  _QWORD *ItemPtr; // rax
  _QWORD *v24; // [rsp+60h] [rbp+8h]

  v5 = (CListViewHost *)(a1 - 88);
  v9 = a2;
  v10 = 2;
  if ( (unsigned int)CListViewHost::_IsCollectionGrouped((CListViewHost *)(a1 - 88)) && a5 == 2 )
  {
    CListViewHost::_EnableGroupView(v5);
    CListViewHost::_ClearVisibleItemCache(v5);
    v14 = *(int **)(a1 + 88);
    if ( v14 )
      v15 = *v14;
    else
      v15 = 0;
    if ( v15 == (unsigned int)IListView_GetGroupCount(*(_QWORD *)(a1 + 216))
      && a3 <= v15
      && (unsigned int)IItemCollection_GetItemCountCached(*(struct IItemCollection **)(a1 + 240)) == v15 + a4 )
    {
      CListViewHost::_SetRedraw(v5, 0);
      inserted = 0;
      v17 = a3 + a4;
      do
      {
        if ( a3 >= v17 )
          break;
        inserted = CListViewHost::_InsertGroup(v5, v9, a3++);
      }
      while ( inserted >= 0 );
      if ( inserted < 0 )
        CListViewHost::_ClearGroupsFromListView(v5);
      CListViewHost::_UpdateListViewItemCount((__int64)v5, v9, 3);
      CListViewHost::_SetRedraw(v5, 1);
    }
    else
    {
      CListViewHost::_AddGroupsToListView(v5, v9);
    }
  }
  else
  {
    CListViewHost::_DisableGroupView(v5);
    v11 = *(_DWORD **)(a1 + 72);
    v12 = 0;
    if ( v11 )
      LODWORD(v11) = *v11;
    if ( (_DWORD)v11 )
    {
      v18 = *(int **)(a1 + 72);
      if ( v18 )
        v19 = *v18;
      else
        v19 = 0;
      v20 = v19 + *(_DWORD *)(a1 + 80) - 1;
      if ( a3 <= v20 )
      {
        v12 = 1;
        for ( i = v19 + *(_DWORD *)(a1 + 80) - 1; ; --i )
        {
          v22 = *(_DWORD *)(a1 + 80);
          if ( a3 > v22 )
            v22 = a3;
          if ( i < v22 )
            break;
          ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 72), i - *(_DWORD *)(a1 + 80));
          v24 = ItemPtr;
          if ( i + a4 >= v20 )
          {
            CListViewHost::s_ClearViewItemEntry(ItemPtr, 0LL);
          }
          else
          {
            *(_OWORD *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 72), i + a4 - *(_DWORD *)(a1 + 80)) = *(_OWORD *)ItemPtr;
            *v24 = 0LL;
            v24[1] = 0LL;
          }
        }
        v9 = a2;
      }
      CListViewHost::_PruneVirtualizedItems(v5);
    }
    if ( v12 )
      v10 = 3;
    CListViewHost::_UpdateListViewItemCount((__int64)v5, v9, v10);
  }
  CListViewHost::_SyncSelectionIndices(v5);
  return 0LL;
}
