/*
 * XREFs of ??_GCStartExperienceManager@@MEAAPEAXI@Z @ 0x180252810
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStartExperienceManager@@MEAA@XZ @ 0x1802523F8 (--1CStartExperienceManager@@MEAA@XZ.c)
 */

CStartExperienceManager *__fastcall CStartExperienceManager::`scalar deleting destructor'(
        CStartExperienceManager *this,
        char a2)
{
  CStartExperienceManager::~CStartExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
