/*
 * XREFs of ?_BindSubscriptions_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z @ 0x180511004
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18050DED0 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?SetEnabledNextButton@CTransportControlsElement@@QEAAJ_N@Z @ 0x1805095AC (-SetEnabledNextButton@CTransportControlsElement@@QEAAJ_N@Z.c)
 *     ?SetEnabledPreviousButton@CTransportControlsElement@@QEAAJ_N@Z @ 0x18050961C (-SetEnabledPreviousButton@CTransportControlsElement@@QEAAJ_N@Z.c)
 *     ?_AdviseVisibility@CTransportControlsManager@@AEAAJPEBGW4MediaPlaybackCapabilities@@@Z @ 0x18050FF4C (-_AdviseVisibility@CTransportControlsManager@@AEAAJPEBGW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_BindStreamState_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z @ 0x180510DC4 (-_BindStreamState_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_BindSubscriptions_Lockscreen(
        CTransportControlsElement **this,
        struct INamedPropertyStore *a2)
{
  int Button; // edi
  CTransportControlsElement *v5; // rcx
  LARGE_INTEGER hVal; // rbx
  PROPVARIANT pvar; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT v9; // [rsp+38h] [rbp-18h] BYREF
  struct INamedPropertyStore *v10; // [rsp+78h] [rbp+28h] BYREF

  v10 = a2;
  if ( a2 )
    ((void (__fastcall *)(struct INamedPropertyStore *))a2->lpVtbl->AddRef)(a2);
  Button = 0;
  memset(&v9, 0, sizeof(v9));
  if ( ((int (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
         a2,
         L"MTCCapabilities",
         &v9) >= 0
    && v9.vt == 19 )
  {
    Button = CTransportControlsElement::SetEnabledNextButton(this[2], (v9.cVal & 0x40) != 0);
    if ( Button < 0 )
      goto LABEL_17;
    Button = CTransportControlsElement::SetEnabledPreviousButton(this[2], (unsigned __int8)v9.cVal >> 7);
    if ( Button < 0 )
      goto LABEL_17;
    Button = CTransportControlsManager::_BindStreamState_Lockscreen(this, a2);
    if ( Button < 0 )
      goto LABEL_17;
    memset(&pvar, 0, sizeof(pvar));
    Button = ((__int64 (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
               a2,
               L"MTCAppId",
               &pvar);
    if ( Button >= 0 && pvar.vt == 31 )
    {
      Button = CTransportControlsManager::_AdviseVisibility((__int64)this, pvar.bstrVal);
      if ( Button >= 0 )
      {
        v5 = this[25];
        hVal = pvar.hVal;
        if ( v5 )
          CoTaskMemFree(v5);
        this[25] = (CTransportControlsElement *)hVal.QuadPart;
        this[27] = (CTransportControlsElement *)-1LL;
        this[26] = (CTransportControlsElement *)-1LL;
        pvar.vt = 0;
      }
    }
    PropVariantClear(&pvar);
    if ( Button < 0 )
    {
LABEL_17:
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x27u,
          (__int64)&WPP_823e46da9713810f9a796acc73656cb7_Traceguids,
          Button);
      }
    }
  }
  PropVariantClear(&v9);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v10);
  return (unsigned int)Button;
}
