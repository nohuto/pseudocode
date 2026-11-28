/*
 * XREFs of ?_PrintHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1805A3FD8
 * Callers:
 *     ?_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1805A2BA4 (-_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x18010FC58 (-TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 */

void __fastcall DevicesUI::_PrintHandleButtonClickEvent(DevicesUI *this, struct DirectUI::Event *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)a2 == *((_QWORD *)this + 60) )
  {
    if ( !*((_BYTE *)this + 461) )
    {
      *((_BYTE *)this + 461) = 1;
      v4 = StrToID(L"eSeeAllPad");
      Descendent = DirectUI::Element::FindDescendent(this, v4);
      if ( Descendent )
      {
        v6 = 0LL;
        DirectUI::DuiPVLTrigger::TriggerFade((DirectUI::DuiPVLTrigger *)&v6, Descendent, 7u, (unsigned int *)this + 185);
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v6);
      }
    }
    *((_BYTE *)a2 + 16) = 1;
  }
}
