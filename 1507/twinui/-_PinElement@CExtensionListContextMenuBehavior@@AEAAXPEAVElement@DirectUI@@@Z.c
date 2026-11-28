/*
 * XREFs of ?_PinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1801CDE94
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x1801CDCCC (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?TriggerMove@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0H_NPEAK@Z @ 0x1801CDC4C (-TriggerMove@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0H_NPEAK@Z.c)
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x180513DB8 (-DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CExtensionListContextMenuBehavior::_PinElement(
        CExtensionListContextMenuBehavior *this,
        struct DirectUI::Element *a2)
{
  char v4; // al
  struct DirectUI::Element *v5; // rcx
  char v6; // bl
  unsigned int ChildElementCount; // eax
  _QWORD v8[5]; // [rsp+30h] [rbp-28h] BYREF
  void *v9; // [rsp+60h] [rbp+8h] BYREF

  v8[1] = ExtensionListItemPinnedEvent::EventType;
  DirectUI::Element::FireEvent(a2, (struct DirectUI::Event *)v8, 1, 0);
  v4 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 272LL))(a2);
  v5 = (struct DirectUI::Element *)*((_QWORD *)this + 3);
  v6 = v4;
  v9 = 0LL;
  ChildElementCount = DUI_GetChildElementCount(v5);
  DirectUI::DuiPVLTrigger::TriggerMove(&v9, a2, *((struct DirectUI::Element **)this + 3), ChildElementCount);
  if ( v6 )
    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 168LL))(a2);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v9);
}
