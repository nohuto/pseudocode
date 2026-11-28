/*
 * XREFs of ??_ECAssocHandler@@EEAAPEAXI@Z @ 0x180003720
 * Callers:
 *     ?Release@CAssocHandler@@UEAAKXZ @ 0x180003160 (-Release@CAssocHandler@@UEAAKXZ.c)
 * Callees:
 *     ??1CAssocHandler@@EEAA@XZ @ 0x1800033CC (--1CAssocHandler@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CAssocHandler *__fastcall CAssocHandler::`vector deleting destructor'(CAssocHandler *this, char a2)
{
  CAssocHandler::~CAssocHandler(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
