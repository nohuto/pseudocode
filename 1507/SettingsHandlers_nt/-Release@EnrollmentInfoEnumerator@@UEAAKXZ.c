/*
 * XREFs of ?Release@EnrollmentInfoEnumerator@@UEAAKXZ @ 0x180249FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GEnrollmentInfoEnumerator@@QEAAPEAXI@Z @ 0x180249A00 (--_GEnrollmentInfoEnumerator@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall EnrollmentInfoEnumerator::Release(EnrollmentInfoEnumerator *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    EnrollmentInfoEnumerator::`scalar deleting destructor'(this);
  return v1;
}
