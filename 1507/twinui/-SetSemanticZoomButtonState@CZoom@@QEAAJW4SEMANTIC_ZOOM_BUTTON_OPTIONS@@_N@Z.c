/*
 * XREFs of ?SetSemanticZoomButtonState@CZoom@@QEAAJW4SEMANTIC_ZOOM_BUTTON_OPTIONS@@_N@Z @ 0x18011D7AC
 * Callers:
 *     ?Shutdown@CTileView@@UEAAXXZ @ 0x18011ACE0 (-Shutdown@CTileView@@UEAAXXZ.c)
 *     ?InjectSemanticZoomButton@CZoom@@QEAAJPEAUIElementListener@DirectUI@@@Z @ 0x18011DA48 (-InjectSemanticZoomButton@CZoom@@QEAAJPEAUIElementListener@DirectUI@@@Z.c)
 *     ?UpdateZoomButtonEnabled@CZoom@@QEAAXXZ @ 0x18011DD34 (-UpdateZoomButtonEnabled@CZoom@@QEAAXXZ.c)
 *     ?OnScrollBarActiveStateChanged@CZoom@@QEAAJPEAUActiveStateChangedEvent@DirectUI@@@Z @ 0x18011DFB0 (-OnScrollBarActiveStateChanged@CZoom@@QEAAJPEAUActiveStateChangedEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x18010FC58 (-TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 */

__int64 __fastcall CZoom::SetSemanticZoomButtonState(__int64 a1, int a2, char a3)
{
  DirectUI::Element *v4; // rcx
  int v6; // ebx
  int v7; // r14d
  __int64 result; // rax
  char v9; // r14
  char v10; // r15
  int Height; // r12d
  int v12; // edx
  struct DirectUI::Element *v13; // rdx
  bool v14; // dl
  struct HGADGET__ *DisplayNode; // rax
  int v16; // eax
  struct HGADGET__ *v17; // rax
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(DirectUI::Element **)(a1 + 248);
  v6 = 1;
  if ( v4 )
  {
    v7 = *(_DWORD *)(a1 + 256);
    if ( a2 != v7 || a3 )
    {
      v9 = a2 ^ v7;
      v10 = a3;
      v6 = 0;
      if ( (v9 & 4) != 0 )
        v10 = 1;
      if ( (v9 & 8) != 0 )
      {
        if ( (a2 & 8) != 0 )
        {
          DisplayNode = DirectUI::Element::GetDisplayNode(v4);
          v16 = AddLayeredRef(DisplayNode);
        }
        else
        {
          v17 = DirectUI::Element::GetDisplayNode(v4);
          v16 = ReleaseLayeredRef(v17);
        }
        if ( !v16 )
        {
          v6 = -2147467259;
          goto LABEL_4;
        }
      }
      if ( (a2 & 4) == 0 || v10 )
      {
        if ( (v9 & 2) != 0 || v10 )
        {
          if ( (a2 & 2) != 0 || (a2 & 4) != 0 )
          {
            v6 = DirectUI::Element::SetClass(*(DirectUI::Element **)(a1 + 248), L"ZoomButtonHide");
            if ( v6 < 0 )
              goto LABEL_4;
            v12 = 0;
          }
          else
          {
            Height = DirectUI::Element::GetHeight(*(DirectUI::Element **)(a1 + 120));
            v6 = DirectUI::Element::SetClass(*(DirectUI::Element **)(a1 + 248), L"ZoomButtonShow");
            if ( v6 < 0 )
              goto LABEL_4;
            v12 = (int)(float)Height;
          }
          v6 = DirectUI::Element::SetWidth(*(DirectUI::Element **)(a1 + 248), v12);
          if ( v6 < 0 )
            goto LABEL_4;
        }
        if ( (v9 & 1) != 0 || v10 )
        {
          v18 = 0LL;
          if ( (a2 & 2) != 0 || (a2 & 4) != 0 )
            goto LABEL_23;
          v13 = *(struct DirectUI::Element **)(a1 + 248);
          if ( (a2 & 1) != 0 )
          {
            v6 = DirectUI::DuiPVLTrigger::TriggerFade((DirectUI::DuiPVLTrigger *)&v18, v13, 7u, 0LL);
            if ( v6 >= 0 )
            {
LABEL_23:
              XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v18);
              goto LABEL_4;
            }
            v14 = 0;
          }
          else
          {
            v6 = DirectUI::DuiPVLTrigger::TriggerFade((DirectUI::DuiPVLTrigger *)&v18, v13, 6u, 0LL);
            if ( v6 >= 0 )
              goto LABEL_23;
            v14 = 1;
          }
          DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 248), v14);
          goto LABEL_23;
        }
      }
    }
  }
LABEL_4:
  result = (unsigned int)v6;
  *(_DWORD *)(a1 + 256) = a2;
  return result;
}
