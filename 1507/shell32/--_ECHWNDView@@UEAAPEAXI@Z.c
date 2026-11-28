/*
 * XREFs of ??_ECHWNDView@@UEAAPEAXI@Z @ 0x1800B6630
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CHWNDView *__fastcall CHWNDView::`vector deleting destructor'(CHWNDView *this, char a2)
{
  *(_QWORD *)this = &CHWNDView::`vftable';
  DirectUI::HWNDElement::~HWNDElement(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
