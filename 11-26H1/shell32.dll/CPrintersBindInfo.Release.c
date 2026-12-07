/*
 * XREFs of ?Release@CPrintersBindInfo@@UEAAKXZ
 * Callers:
 *     Printers_CreateBindInfo
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CPrintersBindInfo::Release(CPrintersBindInfo *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v1;
}
