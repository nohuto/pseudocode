/*
 * XREFs of ?Select@CListViewHost@@UEAAJW4tagLC_SELECTION_MODE@@@Z @ 0x18048D830
 * Callers:
 *     <none>
 * Callees:
 *     IListView_GetItemCount @ 0x18006B560 (IListView_GetItemCount.c)
 *     ?_FocusOnSomething@CListViewHost@@AEAAXXZ @ 0x18019AC8C (-_FocusOnSomething@CListViewHost@@AEAAXXZ.c)
 *     IListView_GetItemState @ 0x180545988 (IListView_GetItemState.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::Select(__int64 a1, int a2)
{
  unsigned int v3; // edi
  int v4; // edx
  unsigned int v5; // ebp
  int ItemCount; // esi
  int ItemState; // eax
  unsigned int v8; // eax

  v3 = -2147467259;
  if ( !a2 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD))(**(_QWORD **)(a1 + 840) + 160LL))(
           *(_QWORD *)(a1 + 840),
           0xFFFFFFFFLL,
           0xFFFFFFFFLL,
           2LL,
           0);
    goto LABEL_9;
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int))(**(_QWORD **)(a1 + 840) + 160LL))(
           *(_QWORD *)(a1 + 840),
           0xFFFFFFFFLL,
           0xFFFFFFFFLL,
           2LL,
           2);
LABEL_9:
    v3 = v8;
    goto LABEL_10;
  }
  if ( v4 == 1 )
  {
    v5 = 0;
    ItemCount = IListView_GetItemCount(*(_QWORD *)(a1 + 840));
    if ( ItemCount > 0 )
    {
      do
      {
        ItemState = IListView_GetItemState(*(_QWORD *)(a1 + 840), v5);
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, int))(**(_QWORD **)(a1 + 840) + 160LL))(
          *(_QWORD *)(a1 + 840),
          v5++,
          0xFFFFFFFFLL,
          2LL,
          ItemState ^ 2);
      }
      while ( (int)v5 < ItemCount );
    }
  }
LABEL_10:
  CListViewHost::_FocusOnSomething((CListViewHost *)(a1 - 72));
  return v3;
}
