/*
 * XREFs of ??_ECKeyboardOcclusionMitigation@@EEAAPEAXI@Z @ 0x180037E20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CKeyboardOcclusionMitigation@@EEAA@XZ @ 0x180037BC4 (--1CKeyboardOcclusionMitigation@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CKeyboardOcclusionMitigation *__fastcall CKeyboardOcclusionMitigation::`vector deleting destructor'(
        CKeyboardOcclusionMitigation *this,
        char a2)
{
  CKeyboardOcclusionMitigation::~CKeyboardOcclusionMitigation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x108);
  return this;
}
