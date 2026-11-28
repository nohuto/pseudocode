/*
 * XREFs of ??_ECRudeWindowManager@@MEAAPEAXI@Z @ 0x180106A5C
 * Callers:
 *     ??_ECRudeWindowManager@@OBA@EAAPEAXI@Z @ 0x18015CF20 (--_ECRudeWindowManager@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CRudeWindowManager@@MEAA@XZ @ 0x180106898 (--1CRudeWindowManager@@MEAA@XZ.c)
 */

CRudeWindowManager *__fastcall CRudeWindowManager::`vector deleting destructor'(CRudeWindowManager *this, char a2)
{
  CRudeWindowManager::~CRudeWindowManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
