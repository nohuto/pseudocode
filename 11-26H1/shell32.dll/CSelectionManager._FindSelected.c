/*
 * XREFs of ?_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z
 * Callers:
 *     ?IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z
 *     ?SwapSelectedAndFocusedItem@CSelectionManager@@QEAAXPEAUIItem@@0@Z
 * Callees:
 *     ?_AreSelectedItemsEqual@@YAHPEBUtagSELECTED_ITEM_ENTRY@@PEAUIItem@@H@Z
 *     DSA_GetItemPtr
 */

__int64 __fastcall CSelectionManager::_FindSelected(CSelectionManager *this, struct IUnknown *a2, int a3)
{
  _DWORD *v3; // rdi
  unsigned int v4; // esi
  int v8; // ebx
  struct IUnknown **ItemPtr; // rax
  BOOL v10; // eax
  unsigned int v11; // ecx

  v3 = (_DWORD *)*((_QWORD *)this + 2);
  v4 = -1;
  if ( v3 )
  {
    LODWORD(v3) = *v3;
  }
  v8 = 0;
  do
  {
    if ( v8 >= (int)v3 )
    {
      break;
    }
    ItemPtr = (struct IUnknown **)DSA_GetItemPtr(*((HDSA *)this + 2), v8);
    v10 = _AreSelectedItemsEqual(ItemPtr, a2, a3);
    v11 = v8;
    if ( !v10 )
    {
      v11 = v4;
    }
    ++v8;
    v4 = v11;
  }
  while ( v11 == -1 );
  return v4;
}
