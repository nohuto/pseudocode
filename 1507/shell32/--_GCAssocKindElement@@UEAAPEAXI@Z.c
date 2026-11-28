/*
 * XREFs of ??_GCAssocKindElement@@UEAAPEAXI@Z @ 0x18002E8D0
 * Callers:
 *     ?Release@CAssocShellElement@@UEAAKXZ @ 0x180031C00 (-Release@CAssocShellElement@@UEAAKXZ.c)
 * Callees:
 *     ??1CAssocShellElement@@MEAA@XZ @ 0x180031A08 (--1CAssocShellElement@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CAssocKindElement *__fastcall CAssocKindElement::`scalar deleting destructor'(CAssocKindElement *this, char a2)
{
  CAssocShellElement::~CAssocShellElement(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
