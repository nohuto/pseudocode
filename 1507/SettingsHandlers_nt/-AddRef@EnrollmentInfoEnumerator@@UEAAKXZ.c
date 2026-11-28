/*
 * XREFs of ?AddRef@EnrollmentInfoEnumerator@@UEAAKXZ @ 0x180015BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EnrollmentInfoEnumerator::AddRef(EnrollmentInfoEnumerator *this)
{
  _InterlockedIncrement((volatile signed __int32 *)this + 4);
  return *((unsigned int *)this + 4);
}
