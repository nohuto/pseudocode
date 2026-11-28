/*
 * XREFs of ?Release@Enrollment@@UEAAKXZ @ 0x180248F10
 * Callers:
 *     <none>
 * Callees:
 *     ??1Enrollment@@QEAA@XZ @ 0x180248CCC (--1Enrollment@@QEAA@XZ.c)
 */

__int64 __fastcall Enrollment::Release(Enrollment *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    Enrollment::~Enrollment(this);
    operator delete(this);
  }
  return v2;
}
