/*
 * XREFs of ?Release@CItemStore@@UEAAKXZ @ 0x1802CCCF0
 * Callers:
 *     ?Release@CItemStore@@W7EAAKXZ @ 0x18016A290 (-Release@CItemStore@@W7EAAKXZ.c)
 *     ?Release@CItemStore@@WBA@EAAKXZ @ 0x18016A2A0 (-Release@CItemStore@@WBA@EAAKXZ.c)
 *     CItemStore_CreateInstance @ 0x1802CD710 (CItemStore_CreateInstance.c)
 * Callees:
 *     ??_GCItemStore@@AEAAPEAXI@Z @ 0x1802CA554 (--_GCItemStore@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CItemStore::Release(CItemStore *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CItemStore::`scalar deleting destructor'(this);
  return v1;
}
