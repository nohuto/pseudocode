/*
 * XREFs of ?_ProjectSyncUIToState@DevicesUI@@AEAAX_N0@Z @ 0x1805A4B2C
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1805A4FFC (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z @ 0x1804890C0 (-TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x1805A1F08 (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 */

void __fastcall DevicesUI::_ProjectSyncUIToState(DevicesUI *this, unsigned __int8 a2, char a3)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  void *v8; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_BYTE *)(*((_QWORD *)this + 86) + 12LL) && !*((_BYTE *)this + 465) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x15u,
        (__int64)&WPP_bb024866bfe254cb94b943e7fd7437ee_Traceguids,
        a2);
    }
    v6 = StrToID(L"eProgressArea");
    Descendent = DirectUI::Element::FindDescendent(this, v6);
    if ( !a2 || a3 )
    {
      DirectUI::Element::SetLayoutPos(Descendent, -3);
    }
    else
    {
      v8 = 0LL;
      DirectUI::DuiPVLTrigger::TriggerCollapse(&v8, Descendent, Descendent, 0LL);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v8);
    }
  }
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 94) + 48LL))(*((_QWORD *)this + 94)) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x16u,
        (__int64)&WPP_bb024866bfe254cb94b943e7fd7437ee_Traceguids,
        a2);
    }
    SetDescendentLayoutPos(this, L"eSecondScreenArea", 1, a2);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x17u, (__int64)&WPP_bb024866bfe254cb94b943e7fd7437ee_Traceguids, a2);
  }
  SetDescendentLayoutPos(this, L"eAddDevicePad", 1, a2);
}
