/*
 * XREFs of ?Release@CPartialPropertyChangeOperation@@UEAAKXZ @ 0x18050C660
 * Callers:
 *     ?Release@CPartialPropertyChangeOperation@@W7EAAKXZ @ 0x180174020 (-Release@CPartialPropertyChangeOperation@@W7EAAKXZ.c)
 *     CPartialPropertyChangeOperation_CreateInstance @ 0x18050CB4C (CPartialPropertyChangeOperation_CreateInstance.c)
 * Callees:
 *     ??_GCPartialPropertyChangeOperation@@AEAAPEAXI@Z @ 0x18050BEBC (--_GCPartialPropertyChangeOperation@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CPartialPropertyChangeOperation::Release(CPartialPropertyChangeOperation *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CPartialPropertyChangeOperation::`scalar deleting destructor'(this);
  return v1;
}
