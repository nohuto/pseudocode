/*
 * XREFs of ?_BindStreamNameAndArtist_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z @ 0x180510AD8
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18050DED0 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_S @ 0x1801CA300 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x1805094D8 (-SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z.c)
 *     ?SetStreamName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x180509718 (-SetStreamName@CTransportControlsElement@@QEAAJPEBG@Z.c)
 *     ?_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z @ 0x180512168 (-_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_BindStreamNameAndArtist_Lockscreen(
        CTransportControlsElement **this,
        struct INamedPropertyStore *a2)
{
  const unsigned __int16 *puiVal; // r15
  const unsigned __int16 *v5; // r14
  int v6; // edi
  PROPVARIANT pvar; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT v9; // [rsp+38h] [rbp-18h] BYREF
  struct INamedPropertyStore *v10; // [rsp+88h] [rbp+38h] BYREF

  v10 = a2;
  if ( a2 )
    ((void (__fastcall *)(struct INamedPropertyStore *))a2->lpVtbl->AddRef)(a2);
  puiVal = 0LL;
  memset(&v9, 0, sizeof(v9));
  v5 = 0LL;
  v6 = 0;
  if ( ((int (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
         a2,
         L"MTCTitle",
         &v9) >= 0 )
  {
    if ( v9.vt == 31 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x23u,
          (__int64)&WPP_823e46da9713810f9a796acc73656cb7_Traceguids,
          v9.puiVal);
      }
      puiVal = v9.puiVal;
    }
    else
    {
      puiVal = (const unsigned __int16 *)&pszStr1;
    }
    v6 = CTransportControlsElement::SetStreamName(this[2], puiVal);
  }
  memset(&pvar, 0, sizeof(pvar));
  if ( ((int (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
         a2,
         L"MTCArtist",
         &pvar) >= 0 )
  {
    if ( pvar.vt == 31 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x24u,
          (__int64)&WPP_823e46da9713810f9a796acc73656cb7_Traceguids,
          pvar.puiVal);
      }
      v5 = pvar.puiVal;
    }
    else
    {
      v5 = (const unsigned __int16 *)&pszStr1;
    }
    v6 = CTransportControlsElement::SetArtistName((DirectUI::Element **)this[2], v5);
  }
  if ( v6 < 0
    || (v6 = CTransportControlsManager::_UseDefaultTitleIfNessesary((CTransportControlsManager *)this, puiVal, v5),
        v6 < 0) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x25u,
        (__int64)&WPP_823e46da9713810f9a796acc73656cb7_Traceguids,
        v6);
    }
  }
  PropVariantClear(&pvar);
  PropVariantClear(&v9);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v10);
  return (unsigned int)v6;
}
