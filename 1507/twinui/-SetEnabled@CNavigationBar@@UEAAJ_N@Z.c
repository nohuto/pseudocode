/*
 * XREFs of ?SetEnabled@CNavigationBar@@UEAAJ_N@Z @ 0x180441960
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsCommandBarVisible@CNavigationBar@@AEAA_NXZ @ 0x1804425DC (-_IsCommandBarVisible@CNavigationBar@@AEAA_NXZ.c)
 *     ?_UpdateUpButton@CNavigationBar@@AEAAXXZ @ 0x180442774 (-_UpdateUpButton@CNavigationBar@@AEAAXXZ.c)
 */

__int64 __fastcall CNavigationBar::SetEnabled(DirectUI::Element **this, bool a2)
{
  DirectUI::Element::SetEnabled(this[11], a2);
  if ( CNavigationBar::_IsCommandBarVisible((CNavigationBar *)(this - 3)) )
  {
    DirectUI::Element::SetEnabled(this[23], a2);
    CNavigationBar::_UpdateUpButton((CNavigationBar *)(this - 3));
  }
  return 0LL;
}
