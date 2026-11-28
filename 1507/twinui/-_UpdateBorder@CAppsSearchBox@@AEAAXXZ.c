/*
 * XREFs of ?_UpdateBorder@CAppsSearchBox@@AEAAXXZ @ 0x18029D92C
 * Callers:
 *     ?OnEvent@CAppsSearchBox@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18029D070 (-OnEvent@CAppsSearchBox@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnHosted@CAppsSearchBox@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18029D120 (-OnHosted@CAppsSearchBox@@UEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     IsHighContrast @ 0x1800F1CE0 (IsHighContrast.c)
 */

void __fastcall CAppsSearchBox::_UpdateBorder(CAppsSearchBox *this)
{
  int v2; // eax

  v2 = IsHighContrast();
  DirectUI::TouchEdit2::SetInnerBorderThickness(
    this,
    v2 != 0 ? 2 : 0,
    v2 != 0 ? 2 : 0,
    v2 != 0 ? 2 : 0,
    v2 != 0 ? 2 : 0);
}
