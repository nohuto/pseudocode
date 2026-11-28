/*
 * XREFs of ?Release@CJustInTimeItemSink@CListViewHost@@UEAAKXZ @ 0x1800B3140
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CListViewHost::CJustInTimeItemSink::Release(CListViewHost::CJustInTimeItemSink *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CListViewHost::CJustInTimeItemSink::`vftable';
    operator delete(this, (const struct std::nothrow_t *)0x10);
  }
  return v1;
}
