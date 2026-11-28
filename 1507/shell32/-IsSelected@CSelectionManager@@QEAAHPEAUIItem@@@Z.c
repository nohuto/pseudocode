/*
 * XREFs of ?IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z @ 0x18001D9A4
 * Callers:
 *     ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x18001D92C (-SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x18003CF80 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z @ 0x18001D8CC (-_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z.c)
 */

_BOOL8 __fastcall CSelectionManager::IsSelected(CSelectionManager *this, struct IItem *a2)
{
  return (unsigned int)CSelectionManager::_FindSelected(this, a2, 0) != -1;
}
