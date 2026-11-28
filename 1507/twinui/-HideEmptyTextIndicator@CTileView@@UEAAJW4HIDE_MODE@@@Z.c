/*
 * XREFs of ?HideEmptyTextIndicator@CTileView@@UEAAJW4HIDE_MODE@@@Z @ 0x1802CF060
 * Callers:
 *     <none>
 * Callees:
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x18010FC58 (-TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?GetEmptyViewElement@CSubView@@QEAAPEAVElement@DirectUI@@XZ @ 0x18011E5B4 (-GetEmptyViewElement@CSubView@@QEAAPEAVElement@DirectUI@@XZ.c)
 *     ?_GetCurrentEmptyViewElement@CTileView@@AEBAPEAVElement@DirectUI@@XZ @ 0x1802D4F58 (-_GetCurrentEmptyViewElement@CTileView@@AEBAPEAVElement@DirectUI@@XZ.c)
 *     ?DUI_SetAnimatingElementVisible@@YAXPEAVElement@DirectUI@@_N@Z @ 0x18054731C (-DUI_SetAnimatingElementVisible@@YAXPEAVElement@DirectUI@@_N@Z.c)
 */

__int64 __fastcall CTileView::HideEmptyTextIndicator(__int64 a1, int a2)
{
  int v2; // ebx
  unsigned int v4; // ebp
  CTileView *v5; // rcx
  struct DirectUI::Element *v6; // rax
  struct DirectUI::Element *v7; // rax
  struct DirectUI::Element *CurrentEmptyViewElement; // rax
  struct DirectUI::Element *EmptyViewElement; // rax
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v4 = 0;
  if ( *(_BYTE *)(a1 + 1339) )
    *(_BYTE *)(a1 + 1338) = 0;
  if ( *(_BYTE *)(a1 + 1333) )
  {
    *(_BYTE *)(a1 + 1333) = 0;
    v5 = (CTileView *)(a1 - 8);
    if ( a2 )
    {
      CurrentEmptyViewElement = CTileView::_GetCurrentEmptyViewElement(v5);
      DUI_SetAnimatingElementVisible(CurrentEmptyViewElement, 0);
      if ( (*(_DWORD *)(a1 + 200) & 0x400) != 0 )
      {
        LOBYTE(v2) = *(_DWORD *)(a1 + 1008) == 0;
        EmptyViewElement = CSubView::GetEmptyViewElement(*(CSubView **)(a1 + 16 * (v2 + 20LL) - 8));
        DUI_SetAnimatingElementVisible(EmptyViewElement, 0);
      }
    }
    else
    {
      v11 = 0LL;
      v6 = CTileView::_GetCurrentEmptyViewElement(v5);
      v4 = DirectUI::DuiPVLTrigger::TriggerFade((DirectUI::DuiPVLTrigger *)&v11, v6, 7u, 0LL);
      if ( (*(_DWORD *)(a1 + 200) & 0x400) != 0 )
      {
        LOBYTE(v2) = *(_DWORD *)(a1 + 1008) == 0;
        v7 = CSubView::GetEmptyViewElement(*(CSubView **)(a1 + 16 * (v2 + 20LL) - 8));
        DirectUI::DuiPVLTrigger::TriggerFade((DirectUI::DuiPVLTrigger *)&v11, v7, 7u, 0LL);
      }
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v11);
    }
  }
  return v4;
}
