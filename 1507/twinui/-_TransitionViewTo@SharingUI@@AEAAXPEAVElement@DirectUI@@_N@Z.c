/*
 * XREFs of ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1804916C8
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18048EB50 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x180490BC4 (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x180490DC8 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1804699FC (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x1804898EC (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateAccName@SharingUI@@AEAAXXZ @ 0x180491834 (-_UpdateAccName@SharingUI@@AEAAXXZ.c)
 */

void __fastcall SharingUI::_TransitionViewTo(SharingUI *this, struct DirectUI::Element *a2, bool a3)
{
  struct DirectUI::Element *v6; // rcx
  unsigned __int16 ID; // bx
  __int16 v8; // bx

  if ( a2 != *((struct DirectUI::Element **)this + 75) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_TransitionView_Start);
    v6 = (struct DirectUI::Element *)*((_QWORD *)this + 75);
    if ( a3 )
    {
      a3 = (int)FireContentTransition(v6, a2, (unsigned int *)this + 153) >= 0;
      if ( !DirectUI::Element::GetVisible(*((DirectUI::Element **)this + 46)) )
        FlowUIBase::_SetFocusOnFirstItem(this, a2);
    }
    else
    {
      DirectUI::Element::SetLayoutPos(v6, -3);
      DirectUI::Element::SetLayoutPos(a2, -1);
    }
    if ( !a3 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) == 0 )
        goto LABEL_19;
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_TransitionView_Stop);
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    {
      ID = DirectUI::Element::GetID(a2);
      if ( ID != (unsigned __int16)StrToID(L"eProgressForSourceQuery") )
      {
LABEL_15:
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        {
          v8 = StrToID(L"eProgressForSourceQuery");
          if ( DirectUI::Element::GetID(*((DirectUI::Element **)this + 75)) == v8
            && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          {
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_ShowFetchProgress_Stop);
          }
        }
        goto LABEL_19;
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      {
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_ShowFetchProgress_Start);
        goto LABEL_15;
      }
    }
LABEL_19:
    *((_QWORD *)this + 75) = a2;
    SharingUI::_UpdateAccName(this);
  }
}
