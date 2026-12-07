/*
 * XREFs of ?Release@CSubQueryRootFilter@@UEAAKXZ
 * Callers:
 *     ?CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CSubQueryRootFilter::Release(CSubQueryRootFilter *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CSubQueryRootFilter::`vftable';
    ILFree(*((LPITEMIDLIST *)this + 2));
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}
