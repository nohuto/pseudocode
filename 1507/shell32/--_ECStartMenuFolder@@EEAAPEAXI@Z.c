/*
 * XREFs of ??_ECStartMenuFolder@@EEAAPEAXI@Z @ 0x1805A0A50
 * Callers:
 *     ??_ECStartMenuFolder@@GCA@EAAPEAXI@Z @ 0x180176570 (--_ECStartMenuFolder@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CStartMenuFolder@@EEAA@XZ @ 0x1805A08A8 (--1CStartMenuFolder@@EEAA@XZ.c)
 */

CStartMenuFolder *__fastcall CStartMenuFolder::`vector deleting destructor'(CStartMenuFolder *this, char a2)
{
  CStartMenuFolder::~CStartMenuFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
