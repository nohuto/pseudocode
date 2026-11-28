/*
 * XREFs of ?ResetContent@CRecoveryTable@@QEAAXPEAPEAU_HashTable@@@Z @ 0x18017A4C4
 * Callers:
 *     ?ResetContent@CIconCache@@QEAAXXZ @ 0x18017A3E0 (-ResetContent@CIconCache@@QEAAXXZ.c)
 * Callees:
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180034848 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180072524 (DSA_DeleteItem.c)
 */

void __fastcall CRecoveryTable::ResetContent(int **this, struct _HashTable **a2)
{
  int *v2; // rbx
  int i; // ebx
  RECOVERY_ENTRY *ItemPtr; // rax

  v2 = *this;
  *((_DWORD *)this + 2) = -1;
  if ( v2 )
  {
    for ( i = *v2; --i >= 0; DSA_DeleteItem((HDSA)*this, i) )
    {
      ItemPtr = (RECOVERY_ENTRY *)DSA_GetItemPtr((HDSA)*this, i);
      RECOVERY_ENTRY::Destruct(ItemPtr, a2);
    }
  }
}
