/*
 * XREFs of ?_UpdateEditBoxBorder@CGridGroup@@AEAAXXZ @ 0x1802E9D78
 * Callers:
 *     ?OnEvent@CGridGroup@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802E72E0 (-OnEvent@CGridGroup@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_SwitchToEditBox@CGridGroup@@AEAAXXZ @ 0x1802E99B0 (-_SwitchToEditBox@CGridGroup@@AEAAXXZ.c)
 * Callees:
 *     IsHighContrast @ 0x1800F1CE0 (IsHighContrast.c)
 */

void __fastcall CGridGroup::_UpdateEditBoxBorder(DirectUI::TouchEdit2 **this)
{
  int v2; // eax

  if ( this[52] )
  {
    v2 = IsHighContrast();
    DirectUI::TouchEdit2::SetInnerBorderThickness(
      this[52],
      v2 != 0 ? 2 : 0,
      v2 != 0 ? 2 : 0,
      v2 != 0 ? 2 : 0,
      v2 != 0 ? 2 : 0);
  }
}
