/*
 * XREFs of ?_SetElementVisibility@CCrossSlideSelectionBehavior@@AEAAXPEAVElement@DirectUI@@_N1@Z @ 0x18034A0B0
 * Callers:
 *     ?OnPropertyChanged@CCrossSlideSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180349490 (-OnPropertyChanged@CCrossSlideSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEBUPropertyInfo@3@H.c)
 *     ?SetEnabled@CCrossSlideSelectionBehavior@@QEAAX_N@Z @ 0x1803495DC (-SetEnabled@CCrossSlideSelectionBehavior@@QEAAX_N@Z.c)
 *     ?_EndSlide@CCrossSlideSelectionBehavior@@AEAAX_N0@Z @ 0x1803498CC (-_EndSlide@CCrossSlideSelectionBehavior@@AEAAX_N0@Z.c)
 *     ?_IndicateSelectionChange@CCrossSlideSelectionBehavior@@AEAAX_N@Z @ 0x180349AB8 (-_IndicateSelectionChange@CCrossSlideSelectionBehavior@@AEAAX_N@Z.c)
 * Callees:
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x18010FC58 (-TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?GetBool@CLauncherSettings@@QEBA_NPEBG_N@Z @ 0x180120648 (-GetBool@CLauncherSettings@@QEBA_NPEBG_N@Z.c)
 *     ?_LayerSelectionRectAndSiblings@CCrossSlideSelectionBehavior@@AEAAX_N@Z @ 0x180349C2C (-_LayerSelectionRectAndSiblings@CCrossSlideSelectionBehavior@@AEAAX_N@Z.c)
 */

void __fastcall CCrossSlideSelectionBehavior::_SetElementVisibility(
        CCrossSlideSelectionBehavior *this,
        struct DirectUI::Element *a2,
        bool a3,
        char a4)
{
  int v4; // eax
  char v9; // di
  unsigned int *v10; // r9
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  if ( !a2 )
    return;
  v4 = dword_18073174C;
  if ( dword_18073174C )
    goto LABEL_6;
  if ( !CLauncherSettings::GetBool(this, (const WCHAR *)L"Tile_EnableSelectionAnimation", 0, a4) )
  {
    v4 = 2;
    dword_18073174C = 2;
LABEL_6:
    if ( v4 != 1 )
    {
      DirectUI::Element::SetVisible(a2, a3);
      return;
    }
    goto LABEL_7;
  }
  dword_18073174C = 1;
LABEL_7:
  v9 = 0;
  if ( a4 )
  {
    if ( *((_BYTE *)this + 43) )
    {
      v9 = 1;
      if ( !*((_DWORD *)this + 17) )
        CCrossSlideSelectionBehavior::_LayerSelectionRectAndSiblings(this, 1);
    }
    v11 = 0LL;
    if ( v9 )
      v10 = (unsigned int *)((char *)this + 68);
    else
      v10 = 0LL;
    DirectUI::DuiPVLTrigger::TriggerFade((DirectUI::DuiPVLTrigger *)&v11, a2, 7 - a3, v10);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v11);
  }
  else
  {
    DirectUI::Element::SetVisible(a2, a3);
  }
  if ( v9 )
  {
    if ( !*((_DWORD *)this + 17) )
      CCrossSlideSelectionBehavior::_LayerSelectionRectAndSiblings(this, 0);
  }
}
