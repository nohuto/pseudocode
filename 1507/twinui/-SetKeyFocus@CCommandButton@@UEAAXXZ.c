/*
 * XREFs of ?SetKeyFocus@CCommandButton@@UEAAXXZ @ 0x1802EF5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateEdgeHighlight@CCommandButton@@UEAAXXZ @ 0x1802EF620 (-UpdateEdgeHighlight@CCommandButton@@UEAAXXZ.c)
 */

void __fastcall CCommandButton::SetKeyFocus(CCommandButton *this)
{
  CCommandButton::UpdateEdgeHighlight((CCommandButton *)((char *)this + 360));
  DirectUI::Element::SetKeyFocus(this);
}
