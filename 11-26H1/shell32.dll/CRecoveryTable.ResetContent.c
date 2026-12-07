/*
 * XREFs of ?ResetContent@CRecoveryTable@@QEAAXPEAPEAU_HashTable@@@Z
 * Callers:
 *     ?ResetContent@CIconCache@@QEAAXXZ
 * Callees:
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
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
