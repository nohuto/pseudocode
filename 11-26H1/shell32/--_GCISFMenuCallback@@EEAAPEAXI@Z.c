/*
 * XREFs of ??_GCISFMenuCallback@@EEAAPEAXI@Z @ 0x180575CF0
 * Callers:
 *     ??_ECISFMenuCallback@@G7EAAPEAXI@Z @ 0x180575CE0 (--_ECISFMenuCallback@@G7EAAPEAXI@Z.c)
 *     ?Release@CISFMenuCallback@@UEAAKXZ @ 0x180575E90 (-Release@CISFMenuCallback@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CISFMenuCallback@@EEAA@XZ @ 0x180575C84 (--1CISFMenuCallback@@EEAA@XZ.c)
 */

CISFMenuCallback *__fastcall CISFMenuCallback::`scalar deleting destructor'(CISFMenuCallback *this, char a2)
{
  CISFMenuCallback::~CISFMenuCallback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
