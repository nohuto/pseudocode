/*
 * XREFs of ?Release@CStackComposer@@UEAAKXZ @ 0x1804E57A0
 * Callers:
 *     CStackComposer_CreateInstance @ 0x1804E5F80 (CStackComposer_CreateInstance.c)
 * Callees:
 *     ??_GCStackComposer@@QEAAPEAXI@Z @ 0x1804E52E0 (--_GCStackComposer@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CStackComposer::Release(CStackComposer *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 30);
  if ( !v1 && this )
    CStackComposer::`scalar deleting destructor'((HGDIOBJ *)this);
  return v1;
}
