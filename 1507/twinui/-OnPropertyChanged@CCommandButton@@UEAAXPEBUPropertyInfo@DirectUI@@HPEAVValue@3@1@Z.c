/*
 * XREFs of ?OnPropertyChanged@CCommandButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18010EAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadGlyphs@CCommandButton@@MEAAJXZ @ 0x18010EDB0 (-_LoadGlyphs@CCommandButton@@MEAAJXZ.c)
 *     ?_UpdateEdgeHighlight@CCommandButton@@AEAAX_N@Z @ 0x1802EF6C4 (-_UpdateEdgeHighlight@CCommandButton@@AEAAX_N@Z.c)
 */

void __fastcall CCommandButton::OnPropertyChanged(
        CCommandButton *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  bool Bool; // al

  if ( a2 == DirectUI::TouchButton::PressedProp() && (*((_DWORD *)a2 + 2) & 3) == a3
    || a2 == DirectUI::Element::MouseWithinProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    CCommandButton::_LoadGlyphs(this);
  }
  else if ( a2 == DirectUI::Element::KeyWithinProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    Bool = DirectUI::Value::GetBool(a5);
    CCommandButton::_UpdateEdgeHighlight(this, Bool);
  }
  DirectUI::TouchButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
