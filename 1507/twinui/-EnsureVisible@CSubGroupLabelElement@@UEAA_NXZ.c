/*
 * XREFs of ?EnsureVisible@CSubGroupLabelElement@@UEAA_NXZ @ 0x1802EC9B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CSubGroupLabelElement::EnsureVisible(CSubGroupLabelElement *this)
{
  return DirectUI::Element::EnsureVisible((CSubGroupLabelElement *)((char *)this - 360));
}
