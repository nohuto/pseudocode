/*
 * XREFs of ?_OnAnimationComplete@CCommandBar@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z @ 0x1802E3024
 * Callers:
 *     ?OnEvent@CCommandBar@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18010C6A0 (-OnEvent@CCommandBar@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?_ClearButtonAnimationData@CCommandBar@@AEAAXXZ @ 0x18010CB44 (-_ClearButtonAnimationData@CCommandBar@@AEAAXXZ.c)
 *     ?_AreButtonAnimationsRunning@CCommandBar@@AEBA_NXZ @ 0x18010CC20 (-_AreButtonAnimationsRunning@CCommandBar@@AEBA_NXZ.c)
 *     ?_AdjustButtonHeights@CCommandBar@@AEAAXXZ @ 0x18010CF20 (-_AdjustButtonHeights@CCommandBar@@AEAAXXZ.c)
 *     Template_x @ 0x180138304 (Template_x.c)
 *     ?_AdjustHeight@CCommandBar@@AEAAJXZ @ 0x1802E2B9C (-_AdjustHeight@CCommandBar@@AEAAJXZ.c)
 *     ?_FireAutomationEvents@CCommandBar@@AEAAX_N@Z @ 0x1802E2BBC (-_FireAutomationEvents@CCommandBar@@AEAAX_N@Z.c)
 *     ?_ForceCompleteButtonUpdates@CCommandBar@@AEAAXXZ @ 0x1802E2C08 (-_ForceCompleteButtonUpdates@CCommandBar@@AEAAXXZ.c)
 *     ?_MarkAnimationAsComplete@CCommandBar@@AEAAXK@Z @ 0x1802E2FD4 (-_MarkAnimationAsComplete@CCommandBar@@AEAAXK@Z.c)
 *     ?_PostShowHideEvent@CCommandBar@@AEAAJ_N@Z @ 0x1802E36A4 (-_PostShowHideEvent@CCommandBar@@AEAAJ_N@Z.c)
 *     ?_SetKeyFocusIfAppropriate@CCommandBar@@AEAAXXZ @ 0x1802E3F30 (-_SetKeyFocusIfAppropriate@CCommandBar@@AEAAXXZ.c)
 *     ?_SetQueuedVerbsIfPresentHelper@CCommandBar@@AEAAJ_N@Z @ 0x1802E3F90 (-_SetQueuedVerbsIfPresentHelper@CCommandBar@@AEAAJ_N@Z.c)
 *     ?_TriggerStage2Animations@CCommandBar@@AEAAJXZ @ 0x1802E45C4 (-_TriggerStage2Animations@CCommandBar@@AEAAJXZ.c)
 */

void __fastcall CCommandBar::_OnAnimationComplete(
        CCommandBar *this,
        struct DirectUI::TriggeredAnimationCompleteEvent *a2)
{
  int v4; // edx
  struct HGADGET__ *DisplayNode; // rax
  CCommandBar *v6; // rcx
  CCommandBar *v7; // rcx
  bool v8; // al
  _DWORD *v9; // rcx
  __int64 v10; // r8
  CCommandBar *v11; // rcx
  CCommandBar *v12; // rcx

  v4 = *((_DWORD *)a2 + 9);
  if ( v4 == *((_DWORD *)this + 50) )
  {
    *((_DWORD *)this + 50) = 0;
    *((_DWORD *)this + 52) = -1;
    DirectUI::Element::SetVisible(this, 0);
    DisplayNode = DirectUI::Element::GetDisplayNode(this);
    ReleaseLayeredRef(DisplayNode);
    if ( *((_BYTE *)this + 328) || *((_BYTE *)this + 212) )
    {
      if ( !CCommandBar::_AreButtonAnimationsRunning(this) )
        CCommandBar::_SetQueuedVerbsIfPresentHelper(v6, 1);
      CCommandBar::_PostShowHideEvent(this, *((_BYTE *)this + 212));
    }
    goto LABEL_32;
  }
  if ( v4 == *((_DWORD *)this + 51) )
  {
    *((_DWORD *)this + 51) = 0;
    *((_DWORD *)this + 52) = -1;
    if ( *((_BYTE *)this + 328) || !*((_BYTE *)this + 212) )
    {
      CCommandBar::_PostShowHideEvent(this, *((_BYTE *)this + 212));
    }
    else
    {
      CCommandBar::_FireAutomationEvents(this, 1);
      if ( !CCommandBar::_AreButtonAnimationsRunning(this) )
        CCommandBar::_SetQueuedVerbsIfPresentHelper(v7, 0);
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppBar_Show_Stop);
    goto LABEL_32;
  }
  v8 = *((_DWORD *)this + 77) == v4;
  v9 = (_DWORD *)((char *)this + 536);
  if ( v9 )
  {
    if ( v8 )
      goto LABEL_21;
    v10 = 0LL;
    do
    {
      if ( v10 >= *((int *)this + 83) )
        break;
      v8 = *v9 == v4;
      ++v10;
      ++v9;
    }
    while ( !v8 );
  }
  if ( !v8 )
    return;
LABEL_21:
  CCommandBar::_MarkAnimationAsComplete(this, v4);
  if ( !*((_BYTE *)this + 313) && !CCommandBar::_AreButtonAnimationsRunning(v11) )
  {
    if ( *((_BYTE *)this + 634) )
    {
      CCommandBar::_ForceCompleteButtonUpdates(v12);
    }
    else
    {
      if ( *((_DWORD *)this + 76) == 1 )
      {
        CCommandBar::_TriggerStage2Animations(this);
LABEL_32:
        *((_BYTE *)a2 + 16) = 1;
        return;
      }
      if ( *((_DWORD *)this + 76) != 2 )
        return;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        Template_x((unsigned int)(*((_DWORD *)this + 76) - 1), &AppBar_Update_Buttons, *((_QWORD *)this + 40));
      CCommandBar::_ClearButtonAnimationData(this);
      CCommandBar::_AdjustButtonHeights((struct DirectUI::Element **)this);
      CCommandBar::_SetKeyFocusIfAppropriate(this);
      CCommandBar::_AdjustHeight(this);
      *((_BYTE *)a2 + 16) = 1;
    }
    CCommandBar::_SetQueuedVerbsIfPresentHelper(this, 0);
  }
}
