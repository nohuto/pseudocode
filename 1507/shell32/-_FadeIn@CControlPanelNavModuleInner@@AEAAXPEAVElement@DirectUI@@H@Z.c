/*
 * XREFs of ?_FadeIn@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x180388244
 * Callers:
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x180388658 (-_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ.c)
 * Callees:
 *     Template_q @ 0x180233ED8 (Template_q.c)
 */

void __fastcall CControlPanelNavModuleInner::_FadeIn(CControlPanelNavModuleInner *this, struct DirectUI::Element *a2)
{
  if ( a2 && *((_BYTE *)this + 266) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_q((__int64)this, &Shell32_ControlPanel_NavPane_TransitionAnimation, 3);
    DirectUI::Element::SetAlpha(a2, 0);
    DirectUI::Element::SetAnimation(a2, 536871184);
    DirectUI::Element::SetAlpha(a2, 255);
  }
}
