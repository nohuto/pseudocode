/*
 * XREFs of ?_FadeInHeaderEditBox@CGridGroup@@AEAAXXZ @ 0x1802E92F8
 * Callers:
 *     ?UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z @ 0x1802E8374 (-UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z.c)
 *     ?_SwitchToEditBox@CGridGroup@@AEAAXXZ @ 0x1802E99B0 (-_SwitchToEditBox@CGridGroup@@AEAAXXZ.c)
 * Callees:
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x18010FC58 (-TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802E6938 (-GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ.c)
 */

void __fastcall CGridGroup::_FadeInHeaderEditBox(DirectUI::Element **this)
{
  DirectUI::Element *GroupHeader; // rax
  struct DirectUI::Element *v3; // rdx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  if ( this[54] )
  {
    GroupHeader = CGridGroup::GetGroupHeader((CGridGroup *)this);
    DirectUI::Element::SetLayoutPos(GroupHeader, -3);
    DirectUI::Element::SetLayoutPos(this[54], -1);
    v3 = this[54];
    v4 = 0LL;
    if ( (int)DirectUI::DuiPVLTrigger::TriggerFade((DirectUI::DuiPVLTrigger *)&v4, v3, 6u, 0LL) < 0 )
      DirectUI::Element::SetVisible(this[54], 1);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v4);
  }
}
