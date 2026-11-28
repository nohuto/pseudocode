/*
 * XREFs of ?_AddAppCommandElements@SettingsController@@AEAAXXZ @ 0x18045F9F8
 * Callers:
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x180460154 (-_ShowAppCommands@SettingsController@@AEAAX_N@Z.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x1804603B8 (-_ShowSystemAppCommands@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AddAccountsButton@SettingsController@@AEAAXXZ @ 0x18045F920 (-_AddAccountsButton@SettingsController@@AEAAXXZ.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1804676E4 (-s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 */

void __fastcall SettingsController::_AddAppCommandElements(SettingsController *this)
{
  DirectUI::Element *v2; // r14
  __int64 i; // rbp
  int (__fastcall ***v4)(_QWORD, _QWORD, _QWORD, struct DirectUI::Element **); // r12
  struct DirectUI::Element *v5; // rbx
  DirectUI::Element *v6; // rdi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v9; // rdi
  int v10; // eax
  const unsigned __int16 *v11; // rdx
  struct DirectUI::Element *v12; // [rsp+50h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_SettingsLoadAppElements_Start);
  v2 = 0LL;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 62); i = (unsigned int)(i + 1) )
  {
    v4 = *(int (__fastcall ****)(_QWORD, _QWORD, _QWORD, struct DirectUI::Element **))(*((_QWORD *)this + 30) + 8 * i);
    if ( v4 && (**v4)(v4, *((_QWORD *)this + 7), 0LL, &v12) >= 0 )
    {
      v5 = v12;
      v6 = (DirectUI::Element *)*((_QWORD *)this + 24);
      if ( v12 )
      {
        v7 = StrToID(L"eApplicationButtonsSection");
        Descendent = DirectUI::Element::FindDescendent(v6, v7);
        v9 = Descendent;
        if ( Descendent )
        {
          v10 = DirectUI::Element::SetVisible(Descendent, 1);
          if ( v10 >= 0 )
            v10 = DirectUI::Element::Add(v9, v5);
        }
        else
        {
          v10 = -2147467259;
        }
        v5 = v12;
      }
      else
      {
        v10 = -2147024809;
      }
      if ( v10 < 0 )
      {
        DirectUI::Element::Destroy(v5, 0);
      }
      else
      {
        v2 = v5;
        if ( !*((_QWORD *)this + 16) )
          *((_QWORD *)this + 16) = v5;
      }
    }
  }
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 30, (unsigned int *)this + 62);
  if ( *(_DWORD *)(*((_QWORD *)this + 8) + 16LL) == 1 )
    SettingsController::_AddAccountsButton(this, v11);
  if ( !*((_QWORD *)this + 15) && v2 )
  {
    DirectUI::Element::AddListener(v2, (SettingsController *)((char *)this + 48));
    *((_QWORD *)this + 15) = v2;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_SettingsLoadAppElements_Stop);
}
