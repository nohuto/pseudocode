/*
 * XREFs of ??_GCCDBurn@@EEAAPEAXI@Z @ 0x18014B650
 * Callers:
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18014B610 (-Release@CCDBurn@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CCDBurn@@EEAA@XZ @ 0x18014B3B0 (--1CCDBurn@@EEAA@XZ.c)
 */

CCDBurn *__fastcall CCDBurn::`scalar deleting destructor'(CCDBurn *this, char a2)
{
  CCDBurn::~CCDBurn(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
