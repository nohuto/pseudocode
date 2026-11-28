/*
 * XREFs of ?_IsCommandBarVisible@CNavigationBar@@AEAA_NXZ @ 0x1804425DC
 * Callers:
 *     ?SetEnabled@CNavigationBar@@UEAAJ_N@Z @ 0x180441960 (-SetEnabled@CNavigationBar@@UEAAJ_N@Z.c)
 *     ?_GetNavigationBarFocusElement@CNavigationBar@@AEAA?AW4NAVIGATIONBAR_ELEMENT@@XZ @ 0x1804422A4 (-_GetNavigationBarFocusElement@CNavigationBar@@AEAA-AW4NAVIGATIONBAR_ELEMENT@@XZ.c)
 *     ?_GetNextNavigationBarFocusElement@CNavigationBar@@AEAA?AW4NAVIGATIONBAR_ELEMENT@@W42@H@Z @ 0x18044232C (-_GetNextNavigationBarFocusElement@CNavigationBar@@AEAA-AW4NAVIGATIONBAR_ELEMENT@@W42@H@Z.c)
 *     ?_UpdateUpButton@CNavigationBar@@AEAAXXZ @ 0x180442774 (-_UpdateUpButton@CNavigationBar@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CNavigationBar::_IsCommandBarVisible(CNavigationBar *this)
{
  DirectUI::Element *v1; // rcx
  bool result; // al

  v1 = (DirectUI::Element *)*((_QWORD *)this + 26);
  result = 0;
  if ( v1 )
    return DirectUI::Element::GetLayoutPos(v1) != -3;
  return result;
}
