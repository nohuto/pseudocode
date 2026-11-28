/*
 * XREFs of ?OnContentsChanged@CDefView@@UEAAJH@Z @ 0x18007FCE0
 * Callers:
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x18003D0F0 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 * Callees:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x180081810 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x180085408 (-_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefView::OnContentsChanged(CDefView *this, int a2)
{
  __int64 v4; // rdx
  CDefView *v5; // rbx

  v4 = 1LL;
  v5 = (CDefView *)((char *)this - 320);
  if ( a2 )
    v4 = 3LL;
  CDefView::_OnContentsChanged(v5, v4);
  *((_DWORD *)this + 197) = 0;
  CDefView::_SelectDelaySelectedItems(v5, 1);
  return 0LL;
}
