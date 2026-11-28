/*
 * XREFs of ?_UpdateHighContrastMode@CCommandBar@@AEAAXXZ @ 0x18010C668
 * Callers:
 *     ?OnListenedEvent@CCommandBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18010C820 (-OnListenedEvent@CCommandBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?Initialize@CCommandBar@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x18010D324 (-Initialize@CCommandBar@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 * Callees:
 *     IsHighContrast @ 0x1800F1CE0 (IsHighContrast.c)
 */

void __fastcall CCommandBar::_UpdateHighContrastMode(CCommandBar *this)
{
  const struct DirectUI::PropertyInfo *v2; // rax

  if ( (unsigned int)IsHighContrast() )
  {
    DirectUI::Element::SetClass(this, L"HighContrast");
  }
  else
  {
    v2 = DirectUI::Element::ClassProp();
    DirectUI::Element::RemoveLocalValue(this, v2);
  }
}
