/*
 * XREFs of ?_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x18016B364
 * Callers:
 *     ?_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDSA@H@@@Z @ 0x18016AF64 (-_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV-$CDS.c)
 *     ?GetItemCount@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z @ 0x18016B340 (-GetItemCount@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z.c)
 * Callees:
 *     IListView_GetItemCount @ 0x18006B560 (IListView_GetItemCount.c)
 *     IListView_GetSelectedCount @ 0x18016B3EC (IListView_GetSelectedCount.c)
 *     IListView_IsItemChecked @ 0x1805459DC (IListView_IsItemChecked.c)
 */

__int64 __fastcall CListViewHost::_GetItemCount(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v4; // edx
  unsigned int ItemCount; // esi
  int IsItemChecked; // eax
  unsigned int v9; // ecx

  v2 = 0;
  if ( !a2 )
    return (unsigned int)IListView_GetItemCount(*(_QWORD *)(a1 + 912));
  v4 = a2 - 1;
  if ( !v4 )
    return (unsigned int)IListView_GetSelectedCount(*(_QWORD *)(a1 + 912));
  if ( v4 == 1 )
  {
    ItemCount = IListView_GetItemCount(*(_QWORD *)(a1 + 912));
    while ( (--ItemCount & 0x80000000) == 0 )
    {
      IsItemChecked = IListView_IsItemChecked(*(_QWORD *)(a1 + 912), ItemCount);
      v9 = v2 + 1;
      if ( !IsItemChecked )
        v9 = v2;
      v2 = v9;
    }
  }
  return v2;
}
