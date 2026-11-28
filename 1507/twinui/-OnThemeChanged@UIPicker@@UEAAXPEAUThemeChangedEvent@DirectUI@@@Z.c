/*
 * XREFs of ?OnThemeChanged@UIPicker@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x18043A5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UIPicker::OnThemeChanged(UIPicker *this, struct DirectUI::ThemeChangedEvent *a2)
{
  DirectUI::HWNDElement::OnThemeChanged(this, a2);
  UIPicker::_RefreshDUITree(this);
}
