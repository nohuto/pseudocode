/*
 * XREFs of ??1CRecoveryTable@@QEAA@XZ @ 0x180318F78
 * Callers:
 *     ??1CIconCache@@AEAA@XZ @ 0x180318F20 (--1CIconCache@@AEAA@XZ.c)
 * Callees:
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180034848 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 */

void __fastcall CRecoveryTable::~CRecoveryTable(struct _DSA **this)
{
  struct _DSA *v2; // rcx
  int v3; // ebx
  RECOVERY_ENTRY *ItemPtr; // rdi

  v2 = *this;
  if ( v2 )
    v3 = *(_DWORD *)v2;
  else
    v3 = 0;
  ItemPtr = (RECOVERY_ENTRY *)DSA_GetItemPtr(v2, 0);
  if ( v3 > 0 )
  {
    do
    {
      RECOVERY_ENTRY::Destruct(ItemPtr, 0LL);
      ItemPtr = (RECOVERY_ENTRY *)((char *)ItemPtr + 32);
      --v3;
    }
    while ( v3 );
  }
  CLookupTable<CNonFileTable,LOOKUP_ENTRY>::~CLookupTable<CNonFileTable,LOOKUP_ENTRY>(this);
}
