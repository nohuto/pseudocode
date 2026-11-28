/*
 * XREFs of ?_UpdateEdgeHighlight@CCommandButton@@AEAAX_N@Z @ 0x1802EF6C4
 * Callers:
 *     ?OnPropertyChanged@CCommandButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18010EAA0 (-OnPropertyChanged@CCommandButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?UpdateEdgeHighlight@CCommandButton@@UEAAXXZ @ 0x1802EF620 (-UpdateEdgeHighlight@CCommandButton@@UEAAXXZ.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?CanShowFocusRect@@YA_NPEAVElement@DirectUI@@@Z @ 0x180280BB0 (-CanShowFocusRect@@YA_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CCommandButton::_UpdateEdgeHighlight(CCommandButton *this, char a2)
{
  int v3; // eax
  unsigned int Color; // edx

  if ( a2 && CanShowFocusRect(this) )
  {
    ScaleRelativePixelsForDevice(1LL);
    DirectUI::Element::SetEdgeHighlightThickness(this, v3, v3, v3, v3);
    Color = CImmersiveColor::GetColor(0xDBu);
  }
  else
  {
    DirectUI::Element::SetEdgeHighlightThickness(this, 0, 0, 0, 0);
    Color = 0;
  }
  DirectUI::Element::SetEdgeHighlightColor(this, Color);
}
