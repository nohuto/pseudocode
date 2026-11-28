/*
 * XREFs of ??_ECMenuBandState@@UEAAPEAXI@Z @ 0x180555210
 * Callers:
 *     ??1CMenuBand@@EEAA@XZ @ 0x1800D7D90 (--1CMenuBand@@EEAA@XZ.c)
 * Callees:
 *     ??1CMenuBandState@@UEAA@XZ @ 0x1801D7CD4 (--1CMenuBandState@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CMenuBandState *__fastcall CMenuBandState::`vector deleting destructor'(CMenuBandState *this, char a2)
{
  CMenuBandState::~CMenuBandState(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
