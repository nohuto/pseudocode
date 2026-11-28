/*
 * XREFs of ?_AdjustHeight@CCommandBar@@AEAAJXZ @ 0x1802E2B9C
 * Callers:
 *     ?_OnAnimationComplete@CCommandBar@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z @ 0x1802E3024 (-_OnAnimationComplete@CCommandBar@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z.c)
 *     ?_TriggerStage1Animations@CCommandBar@@AEAAJXZ @ 0x1802E42C4 (-_TriggerStage1Animations@CCommandBar@@AEAAJXZ.c)
 *     ?_TriggerStage2Animations@CCommandBar@@AEAAJXZ @ 0x1802E45C4 (-_TriggerStage2Animations@CCommandBar@@AEAAJXZ.c)
 * Callees:
 *     ?_PostShowHideEvent@CCommandBar@@AEAAJ_N@Z @ 0x1802E36A4 (-_PostShowHideEvent@CCommandBar@@AEAAJ_N@Z.c)
 */

__int64 __fastcall CCommandBar::_AdjustHeight(CCommandBar *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_BYTE *)this + 212) )
    return CCommandBar::_PostShowHideEvent(this, 1);
  return result;
}
