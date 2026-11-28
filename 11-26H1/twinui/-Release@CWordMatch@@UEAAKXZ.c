/*
 * XREFs of ?Release@CWordMatch@@UEAAKXZ @ 0x180294460
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x180297F24 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     ??_GCWordMatch@@QEAAPEAXI@Z @ 0x18028B05C (--_GCWordMatch@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CWordMatch::Release(CWordMatch *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CWordMatch::`scalar deleting destructor'((LPVOID *)this);
  return v1;
}
