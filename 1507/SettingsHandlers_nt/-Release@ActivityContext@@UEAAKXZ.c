/*
 * XREFs of ?Release@ActivityContext@@UEAAKXZ @ 0x18024A3E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityContext@@QEAA@XZ @ 0x18024A22C (--1ActivityContext@@QEAA@XZ.c)
 */

__int64 __fastcall ActivityContext::Release(ActivityContext *this, __int64 a2)
{
  unsigned __int32 v3; // edi

  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 195);
  if ( !v3 && this )
  {
    ActivityContext::~ActivityContext(this, a2);
    operator delete(this);
  }
  return v3;
}
