/*
 * XREFs of ?OnHosted@CTileBrandingElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180355CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z @ 0x1803568AC (-SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z.c)
 *     ?UpdateElementRect@CTileProgressBarWrapper@@QEAAJAEBUELEMENT_RECT@@0@Z @ 0x18036AF74 (-UpdateElementRect@CTileProgressBarWrapper@@QEAAJAEBUELEMENT_RECT@@0@Z.c)
 */

void __fastcall CTileBrandingElement::OnHosted(CTileBrandingElement *this, struct DirectUI::Element *a2)
{
  SetElementRect(this, (CTileBrandingElement *)((char *)this + 192));
  CTileProgressBarWrapper::UpdateElementRect(
    (CTileBrandingElement *)((char *)this + 352),
    (CTileBrandingElement *)((char *)this + 212),
    (CTileBrandingElement *)((char *)this + 232));
  DirectUI::Element::OnHosted(this, a2);
}
