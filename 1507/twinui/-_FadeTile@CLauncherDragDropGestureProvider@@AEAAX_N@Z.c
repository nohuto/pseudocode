/*
 * XREFs of ?_FadeTile@CLauncherDragDropGestureProvider@@AEAAX_N@Z @ 0x1805828AC
 * Callers:
 *     ?CancelActiveGesture@CLauncherDragDropGestureProvider@@UEAAJXZ @ 0x1805826C0 (-CancelActiveGesture@CLauncherDragDropGestureProvider@@UEAAJXZ.c)
 *     ?OnEvent@CLauncherDragDropGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1805826E0 (-OnEvent@CLauncherDragDropGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_OnDragEnter@CLauncherDragDropGestureProvider@@AEAAXPEAULauncherDragDropEvent@@@Z @ 0x180582914 (-_OnDragEnter@CLauncherDragDropGestureProvider@@AEAAXPEAULauncherDragDropEvent@@@Z.c)
 * Callees:
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x18010FC58 (-TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 */

void __fastcall CLauncherDragDropGestureProvider::_FadeTile(CLauncherDragDropGestureProvider *this, char a2)
{
  struct DirectUI::Element *v5; // rdx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 82) == a2 )
  {
    v5 = (struct DirectUI::Element *)*((_QWORD *)this + 4);
    v6 = 0LL;
    DirectUI::DuiPVLTrigger::TriggerFade((DirectUI::DuiPVLTrigger *)&v6, v5, 7 - (a2 != 0), 0LL);
    *((_BYTE *)this + 82) = a2 == 0;
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v6);
  }
}
