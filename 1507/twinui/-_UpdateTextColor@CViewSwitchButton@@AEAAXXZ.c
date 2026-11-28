/*
 * XREFs of ?_UpdateTextColor@CViewSwitchButton@@AEAAXXZ @ 0x1802F01C4
 * Callers:
 *     ?OnPropertyChanged@CViewSwitchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802EFAA0 (-OnPropertyChanged@CViewSwitchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?_GetTextElement@CViewSwitchButton@@AEAAPEAVRichText@DirectUI@@XZ @ 0x1802F0058 (-_GetTextElement@CViewSwitchButton@@AEAAPEAVRichText@DirectUI@@XZ.c)
 */

void __fastcall CViewSwitchButton::_UpdateTextColor(CViewSwitchButton *this)
{
  unsigned int v2; // ecx
  unsigned int Color; // ebx
  DirectUI::Element *TextElement; // rax
  const struct DirectUI::PropertyInfo *v5; // rbx
  DirectUI::Element *v6; // rax

  if ( DirectUI::TouchButton::GetPressed(this) )
  {
    v2 = 25;
LABEL_5:
    Color = CImmersiveColor::GetColor(v2);
    TextElement = CViewSwitchButton::_GetTextElement(this);
    DirectUI::Element::SetForegroundColor(TextElement, Color);
    return;
  }
  if ( DirectUI::Element::GetMouseWithin(this) )
  {
    v2 = 24;
    goto LABEL_5;
  }
  v5 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ForegroundProp();
  v6 = CViewSwitchButton::_GetTextElement(this);
  DirectUI::Element::RemoveLocalValue(v6, v5);
}
