/*
 * XREFs of ??0EEDBManager@@QEAA@XZ @ 0x1800AC2B4
 * Callers:
 *     sub_180002230 @ 0x180002230 (sub_180002230.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

EEDBManager *__fastcall EEDBManager::EEDBManager(EEDBManager *this)
{
  _QWORD *v1; // rbx

  lpMem = 0LL;
  dword_1807172B0 = 0;
  dword_1807172B4 = 0;
  EEDBManagerSingleton = (__int64)&EEDBManager::`vftable';
  word_1807172B8 = 0x4000;
  v1 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v1 )
  {
    v1[1] = &EEDBManagerSingleton;
    *v1 = &DefaultActivityContextStore::`vftable';
  }
  else
  {
    v1 = 0LL;
  }
  if ( v1 != lpMem )
  {
    if ( lpMem )
      CZeroInitNew::operator delete(lpMem);
    lpMem = v1;
  }
  return (EEDBManager *)&EEDBManagerSingleton;
}
