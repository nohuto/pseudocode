/*
 * XREFs of ?Release@CExtractIconWForA@@UEAAKXZ @ 0x1805A9760
 * Callers:
 *     ?Release@CExtractIconWForA@@W7EAAKXZ @ 0x1801623A0 (-Release@CExtractIconWForA@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCExtractIconWForA@@AEAAPEAXI@Z @ 0x1805A94DC (--_GCExtractIconWForA@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CExtractIconWForA::Release(CExtractIconWForA *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CExtractIconWForA::`scalar deleting destructor'(this);
  return v1;
}
