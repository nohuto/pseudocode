/*
 * XREFs of ??0CRecycleBinCleaner@@QEAA@XZ @ 0x18040F050
 * Callers:
 *     CRecycleBinCleaner_CreateInstance @ 0x18040F4C0 (CRecycleBinCleaner_CreateInstance.c)
 * Callees:
 *     <none>
 */

CRecycleBinCleaner *__fastcall CRecycleBinCleaner::CRecycleBinCleaner(CRecycleBinCleaner *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CRecycleBinCleaner::`vftable';
  return this;
}
