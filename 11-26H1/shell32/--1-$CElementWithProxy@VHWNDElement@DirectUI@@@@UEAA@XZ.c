/*
 * XREFs of ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ @ 0x1804B6364
 * Callers:
 *     ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ @ 0x1804B66D0 (--1IndividualConflictsDialogHWNDElement@@UEAA@XZ.c)
 *     ??_G?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAAPEAXI@Z @ 0x1804B6D70 (--_G-$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAAPEAXI@Z.c)
 *     _IndividualConflictsDialogHWNDElement::IndividualConflictsDialogHWNDElement_::_1_::dtor$1 @ 0x1805D8308 (_IndividualConflictsDialogHWNDElement--IndividualConflictsDialogHWNDElement_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1804B9F70 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void __fastcall CElementWithProxy<DirectUI::HWNDElement>::~CElementWithProxy<DirectUI::HWNDElement>(
        CSafeElementProxy **a1)
{
  CSafeElementProxy *v2; // rcx

  *a1 = (CSafeElementProxy *)&CElementWithProxy<DirectUI::HWNDElement>::`vftable';
  v2 = a1[33];
  if ( v2 )
  {
    CSafeElementProxy::Detach(v2);
    CSafeElementProxy::Release(a1[33]);
  }
  DirectUI::HWNDElement::~HWNDElement((DirectUI::HWNDElement *)a1);
}
