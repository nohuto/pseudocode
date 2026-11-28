/*
 * XREFs of ?GetNewAppsTextWidth@CViewSwitchButton@@QEAAHXZ @ 0x1802EF8FC
 * Callers:
 *     ?_AdjustViewSwitchButtonPositions@CTileView@@AEAAXH@Z @ 0x18011BF1C (-_AdjustViewSwitchButtonPositions@CTileView@@AEAAXH@Z.c)
 * Callees:
 *     ?_GetTextElement@CViewSwitchButton@@AEAAPEAVRichText@DirectUI@@XZ @ 0x1802F0058 (-_GetTextElement@CViewSwitchButton@@AEAAPEAVRichText@DirectUI@@XZ.c)
 */

__int64 __fastcall CViewSwitchButton::GetNewAppsTextWidth(CViewSwitchButton *this)
{
  unsigned int v1; // ebx
  DirectUI::Element *TextElement; // rax
  DirectUI::Element *v3; // rdi

  v1 = 0;
  TextElement = CViewSwitchButton::_GetTextElement(this);
  v3 = TextElement;
  if ( TextElement && DirectUI::Element::HasContent(TextElement) )
    return (unsigned int)DirectUI::Element::GetDesiredSize(v3)->cx;
  return v1;
}
