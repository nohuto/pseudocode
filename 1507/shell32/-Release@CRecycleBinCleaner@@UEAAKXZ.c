/*
 * XREFs of ?Release@CRecycleBinCleaner@@UEAAKXZ @ 0x180301230
 * Callers:
 *     CRecycleBinCleaner_CreateInstance @ 0x180301320 (CRecycleBinCleaner_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
    CZeroInitNew::operator delete(this);
    return 0LL;
  }
  return result;
}
