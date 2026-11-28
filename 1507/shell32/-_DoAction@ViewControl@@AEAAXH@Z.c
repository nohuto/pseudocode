/*
 * XREFs of ?_DoAction@ViewControl@@AEAAXH@Z @ 0x1803A0D80
 * Callers:
 *     ?DefaultAction@ViewControl@@UEAAJXZ @ 0x18039F680 (-DefaultAction@ViewControl@@UEAAJXZ.c)
 *     ?OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18039FA00 (-OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803A21C4 (-_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_ViewControlClick@ViewControl@@AEAAJXZ @ 0x1803A241C (-_ViewControlClick@ViewControl@@AEAAJXZ.c)
 */

void __fastcall ViewControl::_DoAction(ViewControl *this, __int64 a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax

  if ( (_DWORD)a2 )
  {
    if ( !*((_DWORD *)this + 64) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ViewControl_UserSplitButtonClick_Start);
      *((_DWORD *)this + 64) = 1;
      v3 = StrToID(L"SplitMenuButton", a2);
      Descendent = DirectUI::Element::FindDescendent(this, v3);
      ViewControl::_ShowViewSlider(this, Descendent);
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ViewControl_ViewModeChangeNotify_Start);
    ViewControl::_ViewControlClick(this);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ViewControl_ViewModeChangeNotify_Stop);
  }
}
