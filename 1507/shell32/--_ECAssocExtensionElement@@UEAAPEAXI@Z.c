/*
 * XREFs of ??_ECAssocExtensionElement@@UEAAPEAXI@Z @ 0x180031240
 * Callers:
 *     ?Release@CAssocShellElement@@UEAAKXZ @ 0x180031C00 (-Release@CAssocShellElement@@UEAAKXZ.c)
 * Callees:
 *     ??1CAssocProgidElement@@MEAA@XZ @ 0x1800312C4 (--1CAssocProgidElement@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CAssocExtensionElement *__fastcall CAssocExtensionElement::`vector deleting destructor'(
        CAssocExtensionElement *this,
        char a2)
{
  CAssocProgidElement::~CAssocProgidElement(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
