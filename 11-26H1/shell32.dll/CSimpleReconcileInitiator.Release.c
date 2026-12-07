/*
 * XREFs of ?Release@CSimpleReconcileInitiator@@UEAAKXZ
 * Callers:
 *     ?CreateInstance@CSimpleReconcileInitiator@@SAJP6AJ_JKK@Z0AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

__int64 __fastcall CSimpleReconcileInitiator::Release(CSimpleReconcileInitiator *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CSimpleReconcileInitiator::`vftable';
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
