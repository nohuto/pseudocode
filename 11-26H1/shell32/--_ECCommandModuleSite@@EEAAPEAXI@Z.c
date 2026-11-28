/*
 * XREFs of ??_ECCommandModuleSite@@EEAAPEAXI@Z @ 0x1803A0820
 * Callers:
 *     ?Release@CCommandModuleSite@@UEAAKXZ @ 0x18019A8B0 (-Release@CCommandModuleSite@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCommandModuleSite@@EEAA@XZ @ 0x1803A05EC (--1CCommandModuleSite@@EEAA@XZ.c)
 */

CCommandModuleSite *__fastcall CCommandModuleSite::`vector deleting destructor'(CCommandModuleSite *this, char a2)
{
  CCommandModuleSite::~CCommandModuleSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
