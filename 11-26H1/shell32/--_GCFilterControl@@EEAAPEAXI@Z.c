/*
 * XREFs of ??_GCFilterControl@@EEAAPEAXI@Z @ 0x18045CA90
 * Callers:
 *     ??_ECFilterControl@@GBA@EAAPEAXI@Z @ 0x18045CA80 (--_ECFilterControl@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CFilterControl@@UEAAKXZ @ 0x18045D560 (-Release@CFilterControl@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFilterControl@@EEAA@XZ @ 0x18045C9F4 (--1CFilterControl@@EEAA@XZ.c)
 */

CFilterControl *__fastcall CFilterControl::`scalar deleting destructor'(CFilterControl *this, char a2)
{
  CFilterControl::~CFilterControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xB8);
  return this;
}
