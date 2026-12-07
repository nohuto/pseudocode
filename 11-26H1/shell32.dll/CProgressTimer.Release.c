/*
 * XREFs of ?Release@CProgressTimer@@UEAAKXZ
 * Callers:
 *     CProgressTimer_CreateInstance
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CProgressTimer::Release(CProgressTimer *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CProgressTimer::`vftable';
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
    operator delete(this, (const struct std::nothrow_t *)0x2320);
  }
  return v2;
}
