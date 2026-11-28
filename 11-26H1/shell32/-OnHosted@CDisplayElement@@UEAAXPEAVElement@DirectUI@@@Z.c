/*
 * XREFs of ?OnHosted@CDisplayElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1801D2960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDisplayElement::OnHosted(struct IPropertyControlBase **this, struct DirectUI::Element *a2)
{
  struct IPropertyControlBase *v3; // rcx

  DirectUI::Element::OnHosted((DirectUI::Element *)this, a2);
  v3 = this[28];
  if ( v3 )
    UpdatePropertyPosFlagsFromElement(v3, (struct DirectUI::Element *)this);
}
