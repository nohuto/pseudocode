/*
 * XREFs of ??1EEDBManager@@QEAA@XZ @ 0x180009190
 * Callers:
 *     _dynamic_atexit_destructor_for__EEDBManagerSingleton__ @ 0x180017620 (_dynamic_atexit_destructor_for__EEDBManagerSingleton__.c)
 * Callees:
 *     <none>
 */

void __fastcall EEDBManager::~EEDBManager(EEDBManager *this)
{
  LODWORD(qword_180375678) = 0;
  EEDBManagerSingleton = (__int64)&EEDBManager::`vftable';
  if ( qword_180375670 )
    operator delete((void *)qword_180375670);
}
