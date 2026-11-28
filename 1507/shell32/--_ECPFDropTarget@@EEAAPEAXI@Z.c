/*
 * XREFs of ??_ECPFDropTarget@@EEAAPEAXI@Z @ 0x18036C580
 * Callers:
 *     ?Release@CPFDropTarget@@UEAAKXZ @ 0x18036D620 (-Release@CPFDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPFDropTarget@@EEAA@XZ @ 0x18036C2D0 (--1CPFDropTarget@@EEAA@XZ.c)
 */

CPFDropTarget *__fastcall CPFDropTarget::`vector deleting destructor'(CPFDropTarget *this, char a2)
{
  CPFDropTarget::~CPFDropTarget(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
