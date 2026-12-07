/*
 * XREFs of ?Prune@CNonFileTable@@QEAAXPEAPEAU_HashTable@@H@Z
 * Callers:
 *     ?AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z
 * Callees:
 *     ?_PartitionOnValue@CNonFileTable@@AEAAXPEAULOOKUP_ENTRY@@IIQEAI@Z
 *     ?FindNthElement@CNonFileTable@@AEAAXI@Z
 *     ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z
 *     DSA_GetItemPtr
 */

void __fastcall CNonFileTable::Prune(struct _DSA **this, struct _HashTable **a2, int a3)
{
  struct _DSA *v3; // rbx
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  struct _DSA *v9; // rcx
  unsigned int v10; // ebx
  struct LOOKUP_ENTRY *ItemPtr; // rax
  CNonFileTable *v12; // rcx
  unsigned int v13; // [rsp+60h] [rbp+8h] BYREF

  v3 = *this;
  if ( *this )
  {
    LODWORD(v3) = *(_DWORD *)v3;
  }
  if ( (int)v3 < *(_DWORD *)Global_WindowsStorage_MaxIcons() )
  {
    if ( !a3 )
    {
      return;
    }
    v9 = *this;
    if ( *this )
    {
      v10 = *(_DWORD *)v9;
    }
    else
    {
      v10 = 0;
    }
    ItemPtr = (struct LOOKUP_ENTRY *)DSA_GetItemPtr(v9, 0);
    CNonFileTable::_PartitionOnValue(v12, ItemPtr, v10, 0x7FFFu, &v13);
    v8 = v13;
  }
  else
  {
    v7 = *(_DWORD *)Global_WindowsStorage_MaxIcons() / 2;
    CNonFileTable::FindNthElement(this, v7);
    v8 = v7;
  }
  CNonFileTable::KeepN(this, a2, v8);
}
