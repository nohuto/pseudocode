/*
 * XREFs of ?OnHosted@CTileDisplayNameElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1803634D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z @ 0x1803568AC (-SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z.c)
 */

void __fastcall CTileDisplayNameElement::OnHosted(CTileDisplayNameElement *this, struct DirectUI::Element *a2)
{
  SetElementRect(this, (CTileDisplayNameElement *)((char *)this + 320));
  DirectUI::RichText::OnHosted(this, a2);
}
