/*
 * XREFs of ?UpdateEdgeHighlight@CCommandButton@@UEAAXXZ @ 0x1802EF620
 * Callers:
 *     ?SetKeyFocus@CCommandButton@@UEAAXXZ @ 0x1802EF5B0 (-SetKeyFocus@CCommandButton@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CCommandButton::UpdateEdgeHighlight(CCommandButton *this)
{
  CCommandButton *v1; // rbx
  bool KeyFocused; // al

  v1 = (CCommandButton *)((char *)this - 360);
  KeyFocused = DirectUI::Element::GetKeyFocused((CCommandButton *)((char *)this - 360));
  CCommandButton::_UpdateEdgeHighlight(v1, KeyFocused);
}
