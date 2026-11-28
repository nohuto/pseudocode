/*
 * XREFs of ?Release@Enrollment@@UEAAKXZ @ 0x1805E43B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1Enrollment@@QEAA@XZ @ 0x1805E422C (--1Enrollment@@QEAA@XZ.c)
 */

__int64 __fastcall Enrollment::Release(Enrollment *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    Enrollment::~Enrollment(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
