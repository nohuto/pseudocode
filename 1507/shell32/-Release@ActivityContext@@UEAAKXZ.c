/*
 * XREFs of ?Release@ActivityContext@@UEAAKXZ @ 0x1805E5860
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1ActivityContext@@QEAA@XZ @ 0x1805E56BC (--1ActivityContext@@QEAA@XZ.c)
 */

__int64 __fastcall ActivityContext::Release(ActivityContext *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 195);
  if ( !v2 && this )
  {
    ActivityContext::~ActivityContext(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
