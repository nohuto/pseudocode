/*
 * XREFs of ?_AdjustButtonHeight@CCommandBar@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18010CEE8
 * Callers:
 *     ?_AdjustButtonHeights@CCommandBar@@AEAAXXZ @ 0x18010CF20 (-_AdjustButtonHeights@CCommandBar@@AEAAXXZ.c)
 * Callees:
 *     ?_GetMaxButtonHeight@CCommandBar@@AEBAHXZ @ 0x18010CD90 (-_GetMaxButtonHeight@CCommandBar@@AEBAHXZ.c)
 *     ??$element_cast@VCCommandButton@@@@YAPEAVCCommandButton@@PEAVElement@DirectUI@@@Z @ 0x18010F8C4 (--$element_cast@VCCommandButton@@@@YAPEAVCCommandButton@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CCommandBar::_AdjustButtonHeight(CCommandBar *this, struct DirectUI::Element *a2)
{
  int MaxButtonHeight; // ebx
  CCommandButton *v4; // rax

  MaxButtonHeight = CCommandBar::_GetMaxButtonHeight(this);
  v4 = (CCommandButton *)element_cast<CCommandButton>(a2);
  CCommandButton::AdjustHeight(v4, MaxButtonHeight);
}
