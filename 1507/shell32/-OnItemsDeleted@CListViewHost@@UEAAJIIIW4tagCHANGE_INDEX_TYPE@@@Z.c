/*
 * XREFs of ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18041DF60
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
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x18012D40C (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x18041F17C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x18041FCF8 (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_PruneVirtualizedItems@CListViewHost@@AEAAXXZ @ 0x180421CF8 (-_PruneVirtualizedItems@CListViewHost@@AEAAXXZ.c)
 *     ?_RemoveGroup@CListViewHost@@AEAAJH@Z @ 0x180421D90 (-_RemoveGroup@CListViewHost@@AEAAJH@Z.c)
 *     IListView_GetGroupCount @ 0x18051052C (IListView_GetGroupCount.c)
 *     IListView_GetItemState @ 0x180510584 (IListView_GetItemState.c)
 */

__int64 __fastcall CListViewHost::OnItemsDeleted(__int64 a1, unsigned int a2, unsigned int a3, signed int a4, int a5)
{
  CListViewHost *v5; // rsi
  char v10; // r13
  int *v11; // rax
  int v12; // ebx
  _DWORD *v13; // rax
  int v14; // eax
  unsigned int v15; // ebx
  unsigned int i; // r15d
  _DWORD *v17; // rax
  int v18; // r15d
  int *v19; // rax
  int v20; // ecx
  signed int v21; // ebx
  signed int v22; // edi
  _QWORD *ItemPtr; // r15
  CListViewHost *v25; // [rsp+38h] [rbp-40h]

  v5 = (CListViewHost *)(a1 - 88);
  v25 = (CListViewHost *)(a1 - 88);
  v10 = 2;
  if ( (unsigned int)CListViewHost::_IsCollectionGrouped((CListViewHost *)(a1 - 88)) && a5 == 2 )
  {
    CListViewHost::_EnableGroupView(v5);
    CListViewHost::_ClearVisibleItemCache(v5);
    v11 = *(int **)(a1 + 88);
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    if ( v12 != (unsigned int)IListView_GetGroupCount(*(_QWORD *)(a1 + 216)) )
      goto LABEL_17;
    v13 = *(_DWORD **)(a1 + 88);
    if ( v13 )
      LODWORD(v13) = *v13;
    if ( a3 < (unsigned int)v13
      && (unsigned int)IItemCollection_GetItemCountCached(*(struct IItemCollection **)(a1 + 240)) == v12 - a4 )
    {
      CListViewHost::_SetRedraw(v5, 0);
      v14 = 0;
      v15 = a3 + a4 - 1;
      do
      {
        if ( v15 < a3 )
          break;
        v14 = CListViewHost::_RemoveGroup(v5, v15--);
      }
      while ( v14 >= 0 );
      if ( v14 < 0 )
        CListViewHost::_ClearGroupsFromListView(v5);
      CListViewHost::_UpdateListViewItemCount((__int64)v5, a2, 3);
      CListViewHost::_SetRedraw(v5, 1);
    }
    else
    {
LABEL_17:
      CListViewHost::_AddGroupsToListView(v5, a2);
    }
  }
  else
  {
    CListViewHost::_DisableGroupView(v5);
    for ( i = a3; (int)i < a4; ++i )
    {
      if ( (unsigned int)IListView_GetItemState(*(_QWORD *)(a1 + 216)) )
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _DWORD))(**(_QWORD **)(a1 + 216) + 160LL))(
          *(_QWORD *)(a1 + 216),
          i,
          0xFFFFFFFFLL,
          2LL,
          0);
    }
    v17 = *(_DWORD **)(a1 + 72);
    v18 = 0;
    if ( v17 )
      LODWORD(v17) = *v17;
    if ( (_DWORD)v17 )
    {
      v19 = *(int **)(a1 + 72);
      if ( v19 )
        v20 = *v19;
      else
        v20 = 0;
      v21 = *(_DWORD *)(a1 + 80);
      v22 = v20 + v21 - 1;
      if ( (int)a3 <= v22 )
      {
        v18 = 1;
        if ( (int)a3 > v21 )
          v21 = a3;
        if ( v21 <= v22 )
        {
          do
          {
            ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 72), v21 - *(_DWORD *)(a1 + 80));
            if ( v21 >= (int)(a3 + a4) && v21 - a4 >= *(_DWORD *)(a1 + 80) )
            {
              *(_OWORD *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 72), v21 - *(_DWORD *)(a1 + 80) - a4) = *(_OWORD *)ItemPtr;
              *ItemPtr = 0LL;
              ItemPtr[1] = 0LL;
            }
            CListViewHost::s_ClearViewItemEntry(ItemPtr, 0LL);
            ++v21;
          }
          while ( v21 <= v22 );
          v5 = v25;
          v18 = 1;
        }
      }
      CListViewHost::_PruneVirtualizedItems(v5);
    }
    if ( v18 )
      v10 = 3;
    CListViewHost::_UpdateListViewItemCount((__int64)v5, a2, v10);
  }
  CListViewHost::_SyncSelectionIndices(v5);
  return 0LL;
}
