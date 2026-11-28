/*
 * XREFs of ??_EModalWindowExperienceManager@@EEAAPEAXI@Z @ 0x180108BC0
 * Callers:
 *     ??_EModalWindowExperienceManager@@GCI@EAAPEAXI@Z @ 0x18015FB90 (--_EModalWindowExperienceManager@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1ModalWindowExperienceManager@@EEAA@XZ @ 0x180108AC4 (--1ModalWindowExperienceManager@@EEAA@XZ.c)
 */

ModalWindowExperienceManager *__fastcall ModalWindowExperienceManager::`vector deleting destructor'(
        ModalWindowExperienceManager *this,
        char a2)
{
  ModalWindowExperienceManager::~ModalWindowExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
