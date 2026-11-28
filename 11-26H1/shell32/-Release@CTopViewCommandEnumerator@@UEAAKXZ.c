/*
 * XREFs of ?Release@CTopViewCommandEnumerator@@UEAAKXZ @ 0x180367060
 * Callers:
 *     ?CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z @ 0x1803660B8 (-CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1CTopViewCommandEnumerator@@AEAA@XZ @ 0x18024FAFC (--1CTopViewCommandEnumerator@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CTopViewCommandEnumerator::Release(CTopViewCommandEnumerator *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CTopViewCommandEnumerator::~CTopViewCommandEnumerator(this);
    operator delete(this, (const struct std::nothrow_t *)0x50);
  }
  return v2;
}
