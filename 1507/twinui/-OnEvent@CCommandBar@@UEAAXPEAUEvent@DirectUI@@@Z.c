/*
 * XREFs of ?OnEvent@CCommandBar@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18010C6A0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?_OnAnimationComplete@CCommandBar@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z @ 0x1802E3024 (-_OnAnimationComplete@CCommandBar@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z.c)
 *     ?_OnCommandExecute@CCommandBar@@AEAAXPEAUCommandButtonExecuteEvent@@@Z @ 0x1802E31F8 (-_OnCommandExecute@CCommandBar@@AEAAXPEAUCommandButtonExecuteEvent@@@Z.c)
 *     ?_OnHide@CCommandBar@@AEAAXXZ @ 0x1802E32C4 (-_OnHide@CCommandBar@@AEAAXXZ.c)
 *     ?_OnScaleChange@CCommandBar@@AEAAXXZ @ 0x1802E3410 (-_OnScaleChange@CCommandBar@@AEAAXXZ.c)
 *     ?_OnShow@CCommandBar@@AEAAXXZ @ 0x1802E34A0 (-_OnShow@CCommandBar@@AEAAXXZ.c)
 */

void __fastcall CCommandBar::OnEvent(CCommandBar *this, struct DirectUI::Event *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  char v7; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_QWORD *)a2 + 1) == CommandButtonExecuteEvent::CommandExecute )
  {
    CCommandBar::_OnCommandExecute(this, a2);
    *((_BYTE *)a2 + 16) = 1;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppBar_Execute_Command_Start);
    ++*((_DWORD *)this + 55);
  }
  else
  {
    v4 = (_QWORD *)DirectUI::PVLAnimation::TriggeredAnimationComplete(&v7);
    v5 = *((_QWORD *)a2 + 1);
    if ( v5 == *v4 )
    {
      CCommandBar::_OnAnimationComplete(this, a2);
    }
    else if ( v5 == CommandBarShowHideEvent::ShowHide )
    {
      if ( *((_BYTE *)a2 + 32) )
      {
        CCommandBar::_OnShow(this);
      }
      else
      {
        v6 = *((_DWORD *)this + 55);
        if ( v6 )
        {
          *((_DWORD *)this + 55) = v6 - 1;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppBar_Execute_Command_Stop);
        }
        CCommandBar::_OnHide(this);
      }
      *((_BYTE *)a2 + 16) = 1;
    }
    else if ( v5 == ImmersiveScaleChangeEventType )
    {
      CCommandBar::_OnScaleChange(this);
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
