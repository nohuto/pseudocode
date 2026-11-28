/*
 * XREFs of ?Release@CAssocPropertyStore@@UEAAKXZ @ 0x180217720
 * Callers:
 *     ?Release@CAssocPropertyStore@@W7EAAKXZ @ 0x1801665C0 (-Release@CAssocPropertyStore@@W7EAAKXZ.c)
 *     ?Release@CAssocPropertyStore@@WBA@EAAKXZ @ 0x1801665D0 (-Release@CAssocPropertyStore@@WBA@EAAKXZ.c)
 *     CAssocPropertyStore_CreateInstance @ 0x180217DC0 (CAssocPropertyStore_CreateInstance.c)
 * Callees:
 *     ??_GCAssocPropertyStore@@AEAAPEAXI@Z @ 0x180217200 (--_GCAssocPropertyStore@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CAssocPropertyStore::Release(CAssocPropertyStore *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CAssocPropertyStore::`scalar deleting destructor'(this);
  return v1;
}
