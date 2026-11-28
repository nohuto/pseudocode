/*
 * XREFs of ?_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z @ 0x18001D8CC
 * Callers:
 *     ?IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z @ 0x18001D9A4 (-IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z.c)
 *     ?SwapSelectedAndFocusedItem@CSelectionManager@@QEAAXPEAUIItem@@0@Z @ 0x18041EF04 (-SwapSelectedAndFocusedItem@CSelectionManager@@QEAAXPEAUIItem@@0@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?_AreSelectedItemsEqual@@YAHPEBUtagSELECTED_ITEM_ENTRY@@PEAUIItem@@H@Z @ 0x18041F22C (-_AreSelectedItemsEqual@@YAHPEBUtagSELECTED_ITEM_ENTRY@@PEAUIItem@@H@Z.c)
 */

__int64 __fastcall CSelectionManager::_FindSelected(CSelectionManager *this, struct IItem *a2, int a3)
{
  int *v3; // rax
  unsigned int v4; // edi
  int v8; // esi
  int v9; // ebx
  const struct tagSELECTED_ITEM_ENTRY *ItemPtr; // rax

  v3 = (int *)*((_QWORD *)this + 2);
  v4 = -1;
  if ( v3 )
    v8 = *v3;
  else
    v8 = 0;
  v9 = 0;
  do
  {
    if ( v9 >= v8 )
      break;
    ItemPtr = (const struct tagSELECTED_ITEM_ENTRY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), v9);
    if ( (unsigned int)_AreSelectedItemsEqual(ItemPtr, a2, a3) )
      v4 = v9;
    ++v9;
  }
  while ( v4 == -1 );
  return v4;
}
