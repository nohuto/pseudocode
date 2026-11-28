/*
 * XREFs of ?OnHosted@CBadgeElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18035DA50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z @ 0x1803568AC (-SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z.c)
 */

void __fastcall CBadgeElement::OnHosted(CBadgeElement *this, struct DirectUI::Element *a2)
{
  SetElementRect(this, (CBadgeElement *)((char *)this + 344));
  DirectUI::RichText::OnHosted(this, a2);
}
