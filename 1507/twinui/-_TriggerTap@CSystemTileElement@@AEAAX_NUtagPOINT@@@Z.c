/*
 * XREFs of ?_TriggerTap@CSystemTileElement@@AEAAX_NUtagPOINT@@@Z @ 0x180306EFC
 * Callers:
 *     ?OnInput@CSystemTileElement@@MEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180306B50 (-OnInput@CSystemTileElement@@MEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z @ 0x1801EF644 (-TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z.c)
 */

void __fastcall CSystemTileElement::_TriggerTap(CSystemTileElement *this, char a2, struct tagPOINT a3)
{
  void *v3; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 260) != a2 )
  {
    v3 = 0LL;
    *((_BYTE *)this + 260) = a2;
    DirectUI::DuiPVLTrigger::TriggerTap(&v3, this, 5 - (a2 != 0), a3, 0LL);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v3);
  }
}
