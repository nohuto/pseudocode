/*
 * XREFs of ?_ShowFlipView@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E8790
 * Callers:
 *     ?_SetTilePreview@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E838C (-_SetTilePreview@CSecondaryTilePopup@@AEAAJXZ.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z @ 0x1802E2A34 (-TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z.c)
 */

__int64 __fastcall CSecondaryTilePopup::_ShowFlipView(DirectUI::Element **this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned int v4; // ebx
  struct DirectUI::Element *v5; // r8
  bool v7; // [rsp+30h] [rbp-18h]
  void *v8; // [rsp+50h] [rbp+8h] BYREF

  v2 = StrToID(L"idProgressRingContainer");
  Descendent = DirectUI::Element::FindDescendent(this[7], v2);
  v4 = 0;
  if ( Descendent )
  {
    if ( *((_BYTE *)this + 74) )
    {
      v5 = this[8];
      v8 = 0LL;
      v4 = DirectUI::DuiPVLTrigger::TriggerCrossfade(&v8, Descendent, v5, 1, 1, 0, v7, 0LL);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v8);
    }
    else
    {
      DirectUI::Element::SetVisible(Descendent, 0);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v4;
}
