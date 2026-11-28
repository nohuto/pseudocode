/*
 * XREFs of ?Release@CRecycleBinCleaner@@UEAAKXZ @ 0x18040F3C0
 * Callers:
 *     CRecycleBinCleaner_CreateInstance @ 0x18040F4C0 (CRecycleBinCleaner_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CRecycleBinCleaner::Release(CRecycleBinCleaner *this)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*((_DWORD *)this + 2))-- == 1;
  result = *((unsigned int *)this + 2);
  if ( v1 )
  {
    *(_QWORD *)this = &CRecycleBinCleaner::`vftable';
    operator delete(this, (const struct std::nothrow_t *)0x18);
    return 0LL;
  }
  return result;
}
