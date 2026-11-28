/*
 * XREFs of ?_FadeOut@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@HPEAVCAnimationCallback@@@Z @ 0x1803882A8
 * Callers:
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x180388658 (-_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ.c)
 * Callees:
 *     Template_q @ 0x180233ED8 (Template_q.c)
 *     ?HideElementOnAnimationComplete@CAnimationCallback@@QEAAJPEAVElement@DirectUI@@@Z @ 0x180387610 (-HideElementOnAnimationComplete@CAnimationCallback@@QEAAJPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CControlPanelNavModuleInner::_FadeOut(
        CControlPanelNavModuleInner *this,
        struct DirectUI::Element *a2,
        __int64 a3,
        struct CAnimationCallback *a4)
{
  if ( a2 )
  {
    if ( *((_BYTE *)this + 266) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        Template_q((__int64)this, &Shell32_ControlPanel_NavPane_TransitionAnimation, 4);
      DirectUI::Element::SetAlpha(a2, 255);
      DirectUI::Element::SetAnimation(a2, 536871168);
      DirectUI::Element::SetAlpha(a2, 0);
      CAnimationCallback::HideElementOnAnimationComplete(a4, a2);
    }
    else
    {
      DirectUI::Element::SetLayoutPos(a2, -3);
    }
  }
}
