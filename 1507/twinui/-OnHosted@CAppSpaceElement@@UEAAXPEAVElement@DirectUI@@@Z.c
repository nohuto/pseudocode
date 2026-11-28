/*
 * XREFs of ?OnHosted@CAppSpaceElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18034EF60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z @ 0x1803568AC (-SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z.c)
 */

void __fastcall CAppSpaceElement::OnHosted(CAppSpaceElement *this, struct DirectUI::Element *a2)
{
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v5; // rax

  SetElementRect(this, (CAppSpaceElement *)((char *)this + 228));
  DirectUI::Element::OnHosted(this, a2);
  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  if ( (GetGadgetFlags(DisplayNode) & 0x2000) != 0 )
  {
    v5 = DirectUI::Element::GetDisplayNode(this);
    AddLayeredRef(v5);
  }
}
