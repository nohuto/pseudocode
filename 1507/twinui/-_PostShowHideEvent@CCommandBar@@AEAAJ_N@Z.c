/*
 * XREFs of ?_PostShowHideEvent@CCommandBar@@AEAAJ_N@Z @ 0x1802E36A4
 * Callers:
 *     ?_ForceCompleteInProgressVerticalAnimation@CCommandBar@@AEAAX_N@Z @ 0x18010C754 (-_ForceCompleteInProgressVerticalAnimation@CCommandBar@@AEAAX_N@Z.c)
 *     ?Hide@CCommandBar@@QEAAJ_N@Z @ 0x1802E23AC (-Hide@CCommandBar@@QEAAJ_N@Z.c)
 *     ?Show@CCommandBar@@QEAAJW4COMMANDBAR_SHOW_FLAGS@@@Z @ 0x1802E2780 (-Show@CCommandBar@@QEAAJW4COMMANDBAR_SHOW_FLAGS@@@Z.c)
 *     ?_AdjustHeight@CCommandBar@@AEAAJXZ @ 0x1802E2B9C (-_AdjustHeight@CCommandBar@@AEAAJXZ.c)
 *     ?_OnAnimationComplete@CCommandBar@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z @ 0x1802E3024 (-_OnAnimationComplete@CCommandBar@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CCommandBar::_PostShowHideEvent(CCommandBar *this, char a2)
{
  unsigned int v2; // ebx
  _QWORD *v5; // rax

  v2 = 0;
  *((_BYTE *)this + 328) = 0;
  v5 = DirectUI::AccHAllocAndZero((DirectUI *)0x28);
  if ( v5 )
  {
    v5[1] = 0LL;
    v5[1] = CommandBarShowHideEvent::ShowHide;
    *((_BYTE *)v5 + 32) = a2;
    DirectUI::Element::_PostEvent(this, (struct DirectUI::Event *)v5, 33784);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
