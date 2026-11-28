/*
 * XREFs of ?_SetKeyFocusIfAppropriate@CCommandBar@@AEAAXXZ @ 0x1802E3F30
 * Callers:
 *     ?Show@CCommandBar@@QEAAJW4COMMANDBAR_SHOW_FLAGS@@@Z @ 0x1802E2780 (-Show@CCommandBar@@QEAAJW4COMMANDBAR_SHOW_FLAGS@@@Z.c)
 *     ?_ForceCompleteButtonUpdates@CCommandBar@@AEAAXXZ @ 0x1802E2C08 (-_ForceCompleteButtonUpdates@CCommandBar@@AEAAXXZ.c)
 *     ?_OnAnimationComplete@CCommandBar@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z @ 0x1802E3024 (-_OnAnimationComplete@CCommandBar@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z.c)
 *     ?_OnShow@CCommandBar@@AEAAXXZ @ 0x1802E34A0 (-_OnShow@CCommandBar@@AEAAXXZ.c)
 *     ?_TriggerStage2Animations@CCommandBar@@AEAAJXZ @ 0x1802E45C4 (-_TriggerStage2Animations@CCommandBar@@AEAAJXZ.c)
 * Callees:
 *     ?SetKeyFocus@CCommandBar@@UEAAXXZ @ 0x1802E26B0 (-SetKeyFocus@CCommandBar@@UEAAXXZ.c)
 *     ?_ShowFocus@CCommandBar@@AEAAXXZ @ 0x1802E428C (-_ShowFocus@CCommandBar@@AEAAXXZ.c)
 */

void __fastcall CCommandBar::_SetKeyFocusIfAppropriate(CCommandBar *this)
{
  if ( (*((_BYTE *)this + 330) || *((_BYTE *)this + 213)) && *((_BYTE *)this + 212) )
  {
    if ( (*((_BYTE *)this + 216) & 1) == 0 )
      CCommandBar::SetKeyFocus(this);
    if ( (*((_BYTE *)this + 216) & 2) != 0 )
      CCommandBar::_ShowFocus(this);
    *((_BYTE *)this + 330) = 0;
    *((_BYTE *)this + 213) = 0;
  }
}
