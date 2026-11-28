/*
 * XREFs of ?SetAutomationHelp@CTileView@@UEAAJPEBG@Z @ 0x18011AAF0
 * Callers:
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall CTileView::SetAutomationHelp(DirectUI::Element **this, const unsigned __int16 *a2)
{
  return DirectUI::Element::SetAccHelp(this[2 * *((int *)this + 252) + 39], a2);
}
