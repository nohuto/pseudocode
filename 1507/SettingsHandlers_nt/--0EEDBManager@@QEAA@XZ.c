/*
 * XREFs of ??0EEDBManager@@QEAA@XZ @ 0x180003030
 * Callers:
 *     _dynamic_initializer_for__EEDBManagerSingleton__ @ 0x180002190 (_dynamic_initializer_for__EEDBManagerSingleton__.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

EEDBManager *__fastcall EEDBManager::EEDBManager(EEDBManager *this)
{
  _QWORD *v1; // rbx

  EEDBManagerSingleton = (__int64)&EEDBManager::`vftable';
  qword_180375670 = 0LL;
  qword_180375678 = 0LL;
  word_180375680 = 0x4000;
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
  if ( v1 != (_QWORD *)qword_180375670 )
  {
    if ( qword_180375670 )
      operator delete((void *)qword_180375670);
    qword_180375670 = (__int64)v1;
  }
  return (EEDBManager *)&EEDBManagerSingleton;
}
