/*
 * XREFs of ??_ECHomeGroupUserFolder@@EEAAPEAXI@Z @ 0x180481570
 * Callers:
 *     ??_ECHomeGroupUserFolder@@GDI@EAAPEAXI@Z @ 0x180172810 (--_ECHomeGroupUserFolder@@GDI@EAAPEAXI@Z.c)
 *     ?Release@CHomeGroupUserFolder@@UEAAKXZ @ 0x180482E70 (-Release@CHomeGroupUserFolder@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CHomeGroupUserFolder@@EEAA@XZ @ 0x1804813E4 (--1CHomeGroupUserFolder@@EEAA@XZ.c)
 */

CHomeGroupUserFolder *__fastcall CHomeGroupUserFolder::`vector deleting destructor'(
        CHomeGroupUserFolder *this,
        char a2)
{
  CHomeGroupUserFolder::~CHomeGroupUserFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
