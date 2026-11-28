/*
 * XREFs of ?_FadeInHeaderLabel@CGridGroup@@AEAAXXZ @ 0x1802E9378
 * Callers:
 *     ?UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z @ 0x1802E8374 (-UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z.c)
 *     ?_SwitchToLabel@CGridGroup@@AEAAXXZ @ 0x1802E9BA0 (-_SwitchToLabel@CGridGroup@@AEAAXXZ.c)
 * Callees:
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x18010FC58 (-TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802E6938 (-GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ.c)
 */

void __fastcall CGridGroup::_FadeInHeaderLabel(CGridGroup *this)
{
  DirectUI::Element *v2; // rcx
  DirectUI::Element *GroupHeader; // rax
  struct DirectUI::Element *v4; // rax
  DirectUI::Element *v5; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (DirectUI::Element *)*((_QWORD *)this + 54);
  if ( v2 )
    DirectUI::Element::SetLayoutPos(v2, -3);
  GroupHeader = CGridGroup::GetGroupHeader(this);
  DirectUI::Element::SetLayoutPos(GroupHeader, -1);
  v6 = 0LL;
  v4 = CGridGroup::GetGroupHeader(this);
  if ( (int)DirectUI::DuiPVLTrigger::TriggerFade((DirectUI::DuiPVLTrigger *)&v6, v4, 6u, 0LL) < 0 )
  {
    v5 = CGridGroup::GetGroupHeader(this);
    DirectUI::Element::SetVisible(v5, 1);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v6);
}
