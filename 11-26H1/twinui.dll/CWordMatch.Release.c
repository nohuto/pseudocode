/*
 * XREFs of ?Release@CWordMatch@@UEAAKXZ
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z
 * Callees:
 *     ??_GCWordMatch@@QEAAPEAXI@Z
 */

__int64 __fastcall CWordMatch::Release(CWordMatch *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CWordMatch::`scalar deleting destructor'((LPVOID *)this);
  }
  return v1;
}
