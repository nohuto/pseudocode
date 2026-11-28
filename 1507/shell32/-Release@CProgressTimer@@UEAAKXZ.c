/*
 * XREFs of ?Release@CProgressTimer@@UEAAKXZ @ 0x18000DC90
 * Callers:
 *     ??$SafeRelease@UIProgressTimer@@@@YAXPEAPEAUIProgressTimer@@@Z @ 0x18000BA14 (--$SafeRelease@UIProgressTimer@@@@YAXPEAPEAUIProgressTimer@@@Z.c)
 *     ?InitProgressDialog@CProgressDialog@@QEAAJXZ @ 0x18000BAE8 (-InitProgressDialog@CProgressDialog@@QEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CProgressTimer::Release(CProgressTimer *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CProgressTimer::`vftable';
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
