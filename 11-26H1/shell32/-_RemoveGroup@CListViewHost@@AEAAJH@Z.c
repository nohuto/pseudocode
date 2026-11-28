/*
 * XREFs of ?_RemoveGroup@CListViewHost@@AEAAJH@Z @ 0x1804901A8
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1800BD880 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180072524 (DSA_DeleteItem.c)
 *     ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z @ 0x180490D10 (-s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::_RemoveGroup(HDSA *this, unsigned int a2)
{
  PVOID ItemPtr; // rax

  ItemPtr = DSA_GetItemPtr(this[22], a2);
  CListViewHost::s_ClearGroupItemEntry(ItemPtr, 0LL);
  if ( DSA_DeleteItem(this[22], a2) )
    return (*(__int64 (__fastcall **)(HDSA, _QWORD))(*(_QWORD *)this[114] + 840LL))(this[114], a2);
  else
    return 2147500037LL;
}
