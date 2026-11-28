/*
 * XREFs of ??_ECRudeWindowManager@@UEAAPEAXI@Z @ 0x180080630
 * Callers:
 *     ??_ECRudeWindowManager@@WCI@EAAPEAXI@Z @ 0x1802D5550 (--_ECRudeWindowManager@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CRudeWindowManager@@UEAA@XZ @ 0x180080874 (--1CRudeWindowManager@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CRudeWindowManager *__fastcall CRudeWindowManager::`vector deleting destructor'(CRudeWindowManager *this, char a2)
{
  CRudeWindowManager::~CRudeWindowManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x108);
  return this;
}
