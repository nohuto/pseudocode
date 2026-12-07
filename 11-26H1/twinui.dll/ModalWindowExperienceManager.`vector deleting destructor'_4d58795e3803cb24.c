/*
 * XREFs of ??_EModalWindowExperienceManager@@EEAAPEAXI@Z
 * Callers:
 *     ??_EModalWindowExperienceManager@@GDA@EAAPEAXI@Z
 * Callees:
 *     ??1ModalWindowExperienceManager@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

ModalWindowExperienceManager *__fastcall ModalWindowExperienceManager::`vector deleting destructor'(
        ModalWindowExperienceManager *this,
        char a2)
{
  ModalWindowExperienceManager::~ModalWindowExperienceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x208);
  }
  return this;
}
