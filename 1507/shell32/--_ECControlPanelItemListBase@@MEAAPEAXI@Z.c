/*
 * XREFs of ??_ECControlPanelItemListBase@@MEAAPEAXI@Z @ 0x18010AD30
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CControlPanelItemListBase@@MEAA@XZ @ 0x18010A51C (--1CControlPanelItemListBase@@MEAA@XZ.c)
 */

CControlPanelItemListBase *__fastcall CControlPanelItemListBase::`vector deleting destructor'(
        CControlPanelItemListBase *this,
        char a2)
{
  CControlPanelItemListBase::~CControlPanelItemListBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
