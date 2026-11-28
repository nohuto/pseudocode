/*
 * XREFs of ?ShowButton@CViewSwitchButton@@QEAAX_N@Z @ 0x1802EFF34
 * Callers:
 *     ?_AdjustButtonVisibility@CViewSwitchButtonManager@@AEAAX_N@Z @ 0x180130D94 (-_AdjustButtonVisibility@CViewSwitchButtonManager@@AEAAX_N@Z.c)
 *     ?OnScrollBarHidden@CViewSwitchButtonManager@@QEAAXXZ @ 0x180130E38 (-OnScrollBarHidden@CViewSwitchButtonManager@@QEAAXXZ.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_d7f3f2be137669c4f264d84ab855e51e_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1802F1EC0 (-DoInvoke@-$InvokeHelper@V_lambda_d7f3f2be137669c4f264d84ab855e51e_@@@SimpleTimer@DirectUI@@UEAA.c)
 * Callees:
 *     ?_GetGlyphElement@CCommandButton@@IEAAPEAVRichText@DirectUI@@XZ @ 0x18010ECE4 (-_GetGlyphElement@CCommandButton@@IEAAPEAVRichText@DirectUI@@XZ.c)
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x18010FC58 (-TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?_GetTextElement@CViewSwitchButton@@AEAAPEAVRichText@DirectUI@@XZ @ 0x1802F0058 (-_GetTextElement@CViewSwitchButton@@AEAAPEAVRichText@DirectUI@@XZ.c)
 */

void __fastcall CViewSwitchButton::ShowButton(CViewSwitchButton *this, char a2)
{
  struct DirectUI::Element *GlyphElement; // rax
  int v4; // ebx
  struct DirectUI::Element *TextElement; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  char pvParam; // [rsp+38h] [rbp+10h] BYREF

  pvParam = a2;
  if ( !*((_BYTE *)this + 377) && *((_BYTE *)this + 376) && !a2 )
  {
    SystemParametersInfoW(0x46u, 0, &pvParam, 0);
    a2 = pvParam;
  }
  if ( *((_BYTE *)this + 376) != a2 )
  {
    *((_BYTE *)this + 378) = 1;
    *((_BYTE *)this + 376) = a2;
    v6 = 0LL;
    GlyphElement = CCommandButton::_GetGlyphElement(this);
    DirectUI::DuiPVLTrigger::TriggerFade(
      (DirectUI::DuiPVLTrigger *)&v6,
      GlyphElement,
      7 - (*((_BYTE *)this + 376) != 0),
      0LL);
    v4 = -(*((_BYTE *)this + 376) != 0);
    TextElement = CViewSwitchButton::_GetTextElement(this);
    DirectUI::DuiPVLTrigger::TriggerFade((DirectUI::DuiPVLTrigger *)&v6, TextElement, v4 + 7, 0LL);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v6);
  }
}
