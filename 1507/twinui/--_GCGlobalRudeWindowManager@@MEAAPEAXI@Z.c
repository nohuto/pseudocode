/*
 * XREFs of ??_GCGlobalRudeWindowManager@@MEAAPEAXI@Z @ 0x180106BBC
 * Callers:
 *     ??_ECGlobalRudeWindowManager@@OBA@EAAPEAXI@Z @ 0x18015CEB0 (--_ECGlobalRudeWindowManager@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CGlobalRudeWindowManager@@MEAA@XZ @ 0x180106BF4 (--1CGlobalRudeWindowManager@@MEAA@XZ.c)
 */

CGlobalRudeWindowManager *__fastcall CGlobalRudeWindowManager::`scalar deleting destructor'(
        CGlobalRudeWindowManager *this,
        char a2)
{
  CGlobalRudeWindowManager::~CGlobalRudeWindowManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
