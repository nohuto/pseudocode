/*
 * XREFs of ??_ECTestExperienceManager@@UEAAPEAXI@Z @ 0x180208700
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTestExperienceManager@@UEAA@XZ @ 0x1802086CC (--1CTestExperienceManager@@UEAA@XZ.c)
 */

CTestExperienceManager *__fastcall CTestExperienceManager::`vector deleting destructor'(
        CTestExperienceManager *this,
        char a2)
{
  CTestExperienceManager::~CTestExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x130);
  return this;
}
