/*
 * XREFs of ??_ECTestExperienceManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTestExperienceManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CTestExperienceManager *__fastcall CTestExperienceManager::`vector deleting destructor'(
        CTestExperienceManager *this,
        char a2)
{
  CTestExperienceManager::~CTestExperienceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x130);
  }
  return this;
}
