/*
 * XREFs of ?ShowEmptyTextIndicator@CTileView@@UEAAJXZ @ 0x1802D2170
 * Callers:
 *     <none>
 * Callees:
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x18010FC58 (-TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?_GetCurrentEmptyViewElement@CTileView@@AEBAPEAVElement@DirectUI@@XZ @ 0x1802D4F58 (-_GetCurrentEmptyViewElement@CTileView@@AEBAPEAVElement@DirectUI@@XZ.c)
 */

__int64 __fastcall CTileView::ShowEmptyTextIndicator(CTileView *this)
{
  unsigned int v1; // ebx
  struct DirectUI::Element *CurrentEmptyViewElement; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( *((_BYTE *)this + 1339) )
  {
    *((_BYTE *)this + 1338) = 1;
  }
  else if ( !*((_BYTE *)this + 1333) )
  {
    *((_BYTE *)this + 1333) = 1;
    v4 = 0LL;
    CurrentEmptyViewElement = CTileView::_GetCurrentEmptyViewElement((CTileView *)((char *)this - 8));
    v1 = DirectUI::DuiPVLTrigger::TriggerFade((DirectUI::DuiPVLTrigger *)&v4, CurrentEmptyViewElement, 6u, 0LL);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v4);
  }
  return v1;
}
