/*
 * XREFs of ?_ContentTransitionCommitButton@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@0@Z @ 0x18043485C
 * Callers:
 *     ?_UpdateUIState@CBasketActionBar@@AEAAJXZ @ 0x180438174 (-_UpdateUIState@CBasketActionBar@@AEAAJXZ.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z @ 0x1802E2A34 (-TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z.c)
 *     ??$Make@VDestroyOnAnimationComplete@@AEAK@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDestroyOnAnimationComplete@@@12@AEAK@Z @ 0x18042F9BC (--$Make@VDestroyOnAnimationComplete@@AEAK@Details@WRL@Microsoft@@YA-AV-$ComPtr@VDestroyOnAnimati.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBasketActionBar::_ContentTransitionCommitButton(
        CBasketActionBar *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  int v4; // edi
  WrlIDuiBehaviorImpl *v5; // rsi
  bool v7; // [rsp+30h] [rbp-38h]
  void *v8[5]; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+70h] [rbp+8h] BYREF
  WrlIDuiBehaviorImpl *v10; // [rsp+88h] [rbp+20h] BYREF

  v8[1] = (void *)-2LL;
  if ( *((_QWORD *)this + 88) )
  {
    v8[0] = 0LL;
    v4 = DirectUI::DuiPVLTrigger::TriggerCrossfade(v8, a2, a3, 0, 1, 0, v7, &v9);
    if ( v4 >= 0 )
    {
      Microsoft::WRL::Details::Make<DestroyOnAnimationComplete,unsigned long &>(&v10, (int *)&v9);
      v5 = v10;
      if ( v10 )
        v4 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, WrlIDuiBehaviorImpl *))(*(_QWORD *)a2 + 176LL))(
               a2,
               v10);
      else
        v4 = -2147024882;
      if ( v5 )
      {
        v10 = 0LL;
        (*(void (__fastcall **)(WrlIDuiBehaviorImpl *))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v8);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
