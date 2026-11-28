/*
 * XREFs of ?_TriggerSmoothDragAnimation@CTileRearrangeBehavior@@AEAAXXZ @ 0x180344EA8
 * Callers:
 *     ?_UpdateTilePosition@CTileRearrangeBehavior@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x180344F2C (-_UpdateTilePosition@CTileRearrangeBehavior@@AEAAXAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?TriggerReposition@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@_NPEAK@Z @ 0x1802F50B4 (-TriggerReposition@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@_NPEAK@Z.c)
 *     ?_GetTileContentOffset@CTileRearrangeBehavior@@AEBA?AUCPoint@Geometry@@XZ @ 0x180344CDC (-_GetTileContentOffset@CTileRearrangeBehavior@@AEBA-AUCPoint@Geometry@@XZ.c)
 */

void __fastcall CTileRearrangeBehavior::_TriggerSmoothDragAnimation(CTileRearrangeBehavior *this)
{
  __int64 v2; // rdi
  struct DirectUI::Element *v3; // rbx
  void *v4; // [rsp+40h] [rbp+8h] BYREF
  struct tagPOINT v5; // [rsp+48h] [rbp+10h] BYREF

  v2 = element_interface_cast<IGridElement>(*((_QWORD *)this + 5));
  v3 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 184LL))(v2);
  if ( v3 )
  {
    CTileRearrangeBehavior::_GetTileContentOffset((__int64)this, &v5);
    v4 = 0LL;
    DirectUI::DuiPVLTrigger::TriggerReposition(&v4, v3, v5);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v4);
  }
}
