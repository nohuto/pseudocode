/*
 * XREFs of ?OnThemeChanged@UIFloatingElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x18043B410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UIFloatingElement::OnThemeChanged(UIFloatingElement *this, struct DirectUI::ThemeChangedEvent *a2)
{
  DirectUI::HWNDElement::OnThemeChanged(this, a2);
  UIFloatingElement::_RefreshDUITree(this);
}
