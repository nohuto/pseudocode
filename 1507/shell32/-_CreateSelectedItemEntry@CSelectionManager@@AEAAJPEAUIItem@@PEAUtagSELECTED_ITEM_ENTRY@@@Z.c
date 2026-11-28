/*
 * XREFs of ?_CreateSelectedItemEntry@CSelectionManager@@AEAAJPEAUIItem@@PEAUtagSELECTED_ITEM_ENTRY@@@Z @ 0x18001D9C8
 * Callers:
 *     ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x18001D92C (-SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x180422280 (-_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTR.c)
 * Callees:
 *     WrapSinkAndAdviseItem @ 0x18001DA38 (WrapSinkAndAdviseItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSelectionManager::_CreateSelectedItemEntry(
        CSelectionManager *this,
        struct IItem *a2,
        struct tagSELECTED_ITEM_ENTRY *a3)
{
  int v5; // esi

  *(_QWORD *)a3 = 0LL;
  *((_QWORD *)a3 + 1) = 0LL;
  v5 = WrapSinkAndAdviseItem(a2, this, *((_QWORD *)this + 8), (char *)a3 + 8);
  if ( v5 >= 0 )
  {
    *((_DWORD *)a3 + 3) = 1;
    *(_QWORD *)a3 = a2;
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return (unsigned int)v5;
}
