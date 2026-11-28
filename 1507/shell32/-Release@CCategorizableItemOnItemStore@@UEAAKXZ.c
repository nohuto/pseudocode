/*
 * XREFs of ?Release@CCategorizableItemOnItemStore@@UEAAKXZ @ 0x180223230
 * Callers:
 *     CCategorizableItemOnItemStore_Create @ 0x180224734 (CCategorizableItemOnItemStore_Create.c)
 * Callees:
 *     ??_GCCategorizableItemOnItemStore@@AEAAPEAXI@Z @ 0x1802206A8 (--_GCCategorizableItemOnItemStore@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CCategorizableItemOnItemStore::Release(CCategorizableItemOnItemStore *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CCategorizableItemOnItemStore::`scalar deleting destructor'(this);
  return v1;
}
