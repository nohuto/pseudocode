/*
 * XREFs of ??_ECRudeWindowManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECRudeWindowManager@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1CRudeWindowManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CRudeWindowManager *__fastcall CRudeWindowManager::`vector deleting destructor'(CRudeWindowManager *this, char a2)
{
  CRudeWindowManager::~CRudeWindowManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x108);
  }
  return this;
}
