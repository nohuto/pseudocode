/*
 * XREFs of ?_BindSwitcher_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z @ 0x1805112B8
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18050DED0 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ShowSwitcher@CTransportControlsElement@@QEAAJ_N@Z @ 0x1805097C8 (-ShowSwitcher@CTransportControlsElement@@QEAAJ_N@Z.c)
 *     WPP_SF_i @ 0x180512334 (WPP_SF_i.c)
 */

__int64 __fastcall CTransportControlsManager::_BindSwitcher_Lockscreen(
        DirectUI::Element ***this,
        struct INamedPropertyStore *a2)
{
  __int64 v4; // r8
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  struct INamedPropertyStore *v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = a2;
  if ( a2 )
    ((void (__fastcall *)(struct INamedPropertyStore *))a2->lpVtbl->AddRef)(a2);
  memset(&pvar, 0, sizeof(pvar));
  if ( ((int (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
         a2,
         L"MTCSessionCount",
         &pvar) >= 0
    && pvar.vt == 19 )
  {
    CTransportControlsElement::ShowSwitcher(this[2], pvar.lVal > 1u);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_i(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, v4, pvar.ulVal);
    }
  }
  PropVariantClear(&pvar);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v7);
  return 0LL;
}
