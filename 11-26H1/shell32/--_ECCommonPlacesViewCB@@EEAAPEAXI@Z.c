/*
 * XREFs of ??_ECCommonPlacesViewCB@@EEAAPEAXI@Z @ 0x180427E2C
 * Callers:
 *     ??_ECCommonPlacesViewCB@@GCI@EAAPEAXI@Z @ 0x180427DE0 (--_ECCommonPlacesViewCB@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCommonPlacesViewCB@@EEAA@XZ @ 0x180427B3C (--1CCommonPlacesViewCB@@EEAA@XZ.c)
 */

CCommonPlacesViewCB *__fastcall CCommonPlacesViewCB::`vector deleting destructor'(CCommonPlacesViewCB *this, char a2)
{
  CCommonPlacesViewCB::~CCommonPlacesViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
