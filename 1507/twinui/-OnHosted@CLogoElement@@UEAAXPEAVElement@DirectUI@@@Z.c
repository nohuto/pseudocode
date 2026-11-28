/*
 * XREFs of ?OnHosted@CLogoElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18035E8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z @ 0x1803568AC (-SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z.c)
 */

void __fastcall CLogoElement::OnHosted(CLogoElement *this, struct DirectUI::Element *a2)
{
  SetElementRect(this, (CLogoElement *)((char *)this + 264));
  DirectUI::Element::OnHosted(this, a2);
}
