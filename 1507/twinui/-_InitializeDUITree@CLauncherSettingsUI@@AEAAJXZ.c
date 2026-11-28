/*
 * XREFs of ?_InitializeDUITree@CLauncherSettingsUI@@AEAAJXZ @ 0x180452FD4
 * Callers:
 *     ?_Show@CLauncherSettingsUI@@AEAAJPEAUIPopupBase@@@Z @ 0x180453598 (-_Show@CLauncherSettingsUI@@AEAAJPEAUIPopupBase@@@Z.c)
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_InitElements@CLauncherSettingsUI@@AEAAJXZ @ 0x180452C78 (-_InitElements@CLauncherSettingsUI@@AEAAJXZ.c)
 *     ?Register@?$ClassInfo@VSettingsButton@@VTouchButton@DirectUI@@V?$StandardCreator@VSettingsButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18045DB3C (-Register@-$ClassInfo@VSettingsButton@@VTouchButton@DirectUI@@V-$StandardCreator@VSettingsButton.c)
 *     ?Register@?$ClassInfo@VSettingsUI@@VElement@DirectUI@@V?$EmptyCreator@VSettingsUI@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18045E678 (-Register@-$ClassInfo@VSettingsUI@@VElement@DirectUI@@V-$EmptyCreator@VSettingsUI@@@3@@DirectUI@.c)
 *     ?Register@?$ClassInfo@VAccountsSettingsButton@@VTouchButton@DirectUI@@V?$StandardCreator@VAccountsSettingsButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18046115C (-Register@-$ClassInfo@VAccountsSettingsButton@@VTouchButton@DirectUI@@V-$StandardCreator@VAccoun.c)
 *     ?Register@?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180461AF8 (-Register@-$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VAccou.c)
 */

__int64 __fastcall CLauncherSettingsUI::_InitializeDUITree(DirectUI::Element **this)
{
  int inited; // ebx
  struct DirectUI::Element *v4; // [rsp+48h] [rbp+10h] BYREF
  struct DirectUI::DUIXmlParser *v5; // [rsp+50h] [rbp+18h] BYREF

  inited = DirectUI::DUIXmlParser::Create(&v5, 0LL, 0LL, 0LL, 0LL);
  if ( inited >= 0 )
  {
    inited = DirectUI::ClassInfo<SettingsButton,DirectUI::TouchButton,DirectUI::StandardCreator<SettingsButton>>::Register();
    if ( inited >= 0 )
    {
      inited = DirectUI::ClassInfo<SettingsUI,DirectUI::Element,DirectUI::EmptyCreator<SettingsUI>>::Register();
      if ( inited >= 0 )
      {
        inited = DirectUI::ClassInfo<AccountsSettingsButton,DirectUI::TouchButton,DirectUI::StandardCreator<AccountsSettingsButton>>::Register();
        if ( inited >= 0 )
          inited = DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>::Register();
      }
    }
    if ( inited < 0 )
      goto LABEL_15;
    inited = DirectUI::DUIXmlParser::SetXMLFromResource(v5, 0xF3Du, (HINSTANCE)&_ImageBase, (HINSTANCE)&_ImageBase);
    if ( inited < 0 )
      goto LABEL_15;
    inited = DirectUI::DUIXmlParser::CreateElement(v5, L"main", 0LL, 0LL, 0LL, &v4);
    if ( inited >= 0 )
    {
      inited = CSafeElementPtr<DirectUI::Element>::Assign((__int64)(this + 6), v4);
      if ( inited >= 0 )
      {
        inited = CLauncherSettingsUI::_InitElements((CLauncherSettingsUI *)this);
        if ( inited >= 0 )
        {
          inited = DirectUI::Element::AddListener(this[7], (struct DirectUI::IElementListener *)this);
          if ( inited >= 0 )
          {
            inited = (*(__int64 (__fastcall **)(DirectUI::Element *, struct DirectUI::Element *))(*(_QWORD *)this[9]
                                                                                                + 344LL))(
                       this[9],
                       v4);
            if ( inited >= 0 )
            {
LABEL_15:
              DirectUI::DUIXmlParser::Destroy(v5);
              return (unsigned int)inited;
            }
            DirectUI::Element::RemoveListener(this[7], (struct DirectUI::IElementListener *)this);
          }
        }
      }
    }
    DirectUI::Element::Destroy(v4, 0);
    goto LABEL_15;
  }
  return (unsigned int)inited;
}
