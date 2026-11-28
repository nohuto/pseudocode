/*
 * XREFs of ?FindNthElement@CNonFileTable@@AEAAXI@Z @ 0x180226178
 * Callers:
 *     ?Prune@CNonFileTable@@QEAAXPEAPEAU_HashTable@@H@Z @ 0x18017A338 (-Prune@CNonFileTable@@QEAAXPEAPEAU_HashTable@@H@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?_PartitionOnValue@CNonFileTable@@AEAAXPEAULOOKUP_ENTRY@@IIQEAI@Z @ 0x18017A528 (-_PartitionOnValue@CNonFileTable@@AEAAXPEAULOOKUP_ENTRY@@IIQEAI@Z.c)
 */

void __fastcall CNonFileTable::FindNthElement(struct _DSA **this, unsigned int a2)
{
  struct _DSA *v2; // rcx
  unsigned int v4; // ebx
  struct LOOKUP_ENTRY *ItemPtr; // rsi
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+44h] [rbp+Ch]

  v2 = *this;
  if ( v2 )
    v4 = *(_DWORD *)v2;
  else
    v4 = 0;
  ItemPtr = (struct LOOKUP_ENTRY *)DSA_GetItemPtr(v2, 0);
  while ( v4 > 1 )
  {
    CNonFileTable::_PartitionOnValue((CNonFileTable *)a2, ItemPtr, v4, *((_WORD *)ItemPtr + 12 * a2 + 3) & 0x7FFF, &v6);
    if ( a2 >= v6 )
    {
      if ( a2 <= v7 )
        return;
      v4 -= v7;
      a2 -= v7;
      ItemPtr = (struct LOOKUP_ENTRY *)((char *)ItemPtr + 24 * v7);
    }
    else
    {
      v4 = v6;
    }
  }
}
