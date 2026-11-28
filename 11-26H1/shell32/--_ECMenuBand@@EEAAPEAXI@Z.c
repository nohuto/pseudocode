/*
 * XREFs of ??_ECMenuBand@@EEAAPEAXI@Z @ 0x1805551D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMenuBand@@EEAA@XZ @ 0x1800D7D90 (--1CMenuBand@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CMenuBand *__fastcall CMenuBand::`vector deleting destructor'(CMenuBand *this, char a2)
{
  CMenuBand::~CMenuBand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x160);
  return this;
}
