/*
 * XREFs of ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x1800BE498
 * Callers:
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x18006A844 (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1800BD880 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1800BDAF0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z @ 0x1800D7500 (-SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z.c)
 */

void __fastcall CListViewHost::_SyncSelectionIndices(CListViewHost *this)
{
  HWND v2; // rcx
  struct IListView *v3; // r8
  CSelectionManager *v4; // rcx

  v2 = (HWND)*((_QWORD *)this + 109);
  if ( v2 )
  {
    if ( !*((_DWORD *)this + 267) )
      SendMessageW(v2, 0xBu, 0LL, 0LL);
    ++*((_DWORD *)this + 267);
  }
  v3 = (struct IListView *)*((_QWORD *)this + 114);
  v4 = (CSelectionManager *)*((_QWORD *)this + 112);
  *((_DWORD *)this + 222) |= 0x2000u;
  CSelectionManager::SyncToListView(v4, this, v3);
  *((_DWORD *)this + 222) &= ~0x2000u;
  CListViewHost::_SetRedraw(this, 1);
}
