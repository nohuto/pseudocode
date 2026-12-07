/*
 * XREFs of ??_ECBackstackManager@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECBackstackManager@@GBI@EAAPEAXI@Z
 * Callees:
 *     ??1CBackstackManager@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CBackstackManager *__fastcall CBackstackManager::`vector deleting destructor'(CBackstackManager *this, char a2)
{
  CBackstackManager::~CBackstackManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xB0);
  }
  return this;
}
