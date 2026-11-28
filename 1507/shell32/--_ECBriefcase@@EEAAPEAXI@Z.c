/*
 * XREFs of ??_ECBriefcase@@EEAAPEAXI@Z @ 0x1802C8000
 * Callers:
 *     ??_ECBriefcase@@GCA@EAAPEAXI@Z @ 0x180169C20 (--_ECBriefcase@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBriefcase@@EEAA@XZ @ 0x1802C7DF0 (--1CBriefcase@@EEAA@XZ.c)
 */

CBriefcase *__fastcall CBriefcase::`vector deleting destructor'(CBriefcase *this, char a2)
{
  CBriefcase::~CBriefcase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
