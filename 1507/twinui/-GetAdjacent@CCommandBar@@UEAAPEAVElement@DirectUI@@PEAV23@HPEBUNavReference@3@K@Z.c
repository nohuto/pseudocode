/*
 * XREFs of ?GetAdjacent@CCommandBar@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x1802E22E0
 * Callers:
 *     ?SetKeyFocus@CCommandBar@@UEAAXXZ @ 0x1802E26B0 (-SetKeyFocus@CCommandBar@@UEAAXXZ.c)
 * Callees:
 *     ?_GetDefaultLeftRightAdjacent@CCommandBar@@AEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x1802E2DEC (-_GetDefaultLeftRightAdjacent@CCommandBar@@AEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@.c)
 *     ?_IsKeyFocusOnFirstButton@CCommandBar@@AEBA_NXZ @ 0x1802E2ED0 (-_IsKeyFocusOnFirstButton@CCommandBar@@AEBA_NXZ.c)
 *     ?_IsKeyFocusOnLastButton@CCommandBar@@AEBA_NXZ @ 0x1802E2F50 (-_IsKeyFocusOnLastButton@CCommandBar@@AEBA_NXZ.c)
 */

struct DirectUI::Element *__fastcall CCommandBar::GetAdjacent(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2,
        int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  struct DirectUI::Element *DefaultLeftRightAdjacent; // rbx
  int v10; // r8d

  DefaultLeftRightAdjacent = 0LL;
  if ( !DirectUI::Element::GetVisible((DirectUI::Element *)this) )
    return DefaultLeftRightAdjacent;
  if ( a3 == 8 )
  {
    if ( CCommandBar::_IsKeyFocusOnFirstButton((CCommandBar *)this)
      || byte_18072D069 && CCommandBar::_IsKeyFocusOnLastButton((CCommandBar *)this) )
    {
      DefaultLeftRightAdjacent = this[36];
      goto LABEL_10;
    }
    v10 = 8;
  }
  else
  {
    v10 = 10;
    if ( a3 != 10 )
      return DirectUI::Element::GetAdjacent((DirectUI::Element *)this, a2, a3, a4, a5);
  }
  DefaultLeftRightAdjacent = CCommandBar::_GetDefaultLeftRightAdjacent((CCommandBar *)this, a2, v10, a4, a5);
LABEL_10:
  if ( !DefaultLeftRightAdjacent )
    return DirectUI::Element::GetAdjacent((DirectUI::Element *)this, a2, a3, a4, a5);
  return DefaultLeftRightAdjacent;
}
