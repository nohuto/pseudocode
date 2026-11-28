/*
 * XREFs of ?_OnPointerUp@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057DAD0
 * Callers:
 *     ?_OnPointerUp@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057F4D0 (-_OnPointerUp@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Release@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x180131CFC (-Release@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x180131D24 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18028F0A0 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?TriggerEnterEditModeScaling@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAK@Z @ 0x18057D27C (-TriggerEnterEditModeScaling@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAV-$DynamicArra_ea_18057D27C.c)
 *     ?_CalculatePressAndHoldGrowAnimationLength@CPressAndHoldGestureProvider@@AEBAHXZ @ 0x18057D30C (-_CalculatePressAndHoldGrowAnimationLength@CPressAndHoldGestureProvider@@AEBAHXZ.c)
 *     ?_InternalTriggerTileContentScaleAnimation@CPressAndHoldGestureProvider@@AEAAJ_NH@Z @ 0x18057D744 (-_InternalTriggerTileContentScaleAnimation@CPressAndHoldGestureProvider@@AEAAJ_NH@Z.c)
 *     ?_ProcessRegionInteraction@CPressAndHoldGestureProvider@@IEAA_NI@Z @ 0x18057DC6C (-_ProcessRegionInteraction@CPressAndHoldGestureProvider@@IEAA_NI@Z.c)
 *     ?_SendChangeEditModeEvent@CPressAndHoldGestureProvider@@AEAAXW4Change@ChangeEditModeEvent@@@Z @ 0x18057DDF8 (-_SendChangeEditModeEvent@CPressAndHoldGestureProvider@@AEAAXW4Change@ChangeEditModeEvent@@@Z.c)
 *     ?_SendGestureDetected@CBaseTouchGestureProvider@@IEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z @ 0x180583BD4 (-_SendGestureDetected@CBaseTouchGestureProvider@@IEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z.c)
 */

__int64 __fastcall CPressAndHoldGestureProvider::_OnPointerUp(
        DirectUI::Element **this,
        struct DirectUI::PointerEvent *a2)
{
  CPressAndHoldGestureProvider *v4; // rcx
  bool v5; // zf
  char v6; // si
  __int64 v7; // rdx
  void *v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  _DWORD v12[8]; // [rsp+30h] [rbp-20h] BYREF
  void *v13; // [rsp+60h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 280) )
  {
    DirectUI::Element::SetTooltip(this[21], 1);
    if ( *((_BYTE *)this + 281) )
    {
      v5 = *((_BYTE *)this + 282) == 0;
      LOBYTE(v13) = 0;
      if ( v5 )
      {
        CBaseTouchGestureProvider::_SendGestureDetected(this, 10LL);
        v6 = (char)v13;
        if ( (_BYTE)v13 )
        {
          if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
                      (__int64)v12,
                      1u,
                      0) >= 0
            && (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
                      (__int64)v12,
                      v12[0] & 0xFFFFFFF,
                      (__int64)this[21]) >= 0 )
          {
            v13 = 0LL;
            DirectUI::DuiPVLLauncherTrigger::TriggerEnterEditModeScaling(&v13, (__int64)v12, (__int64)(this + 31));
            XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v13);
          }
          CPressAndHoldGestureProvider::_InternalTriggerTileContentScaleAnimation(
            (CPressAndHoldGestureProvider *)this,
            v7,
            240);
          DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
            (__int64)v12,
            v8);
        }
      }
      else
      {
        CPressAndHoldGestureProvider::_ProcessRegionInteraction(
          (CPressAndHoldGestureProvider *)this,
          *((_DWORD *)a2 + 10));
        CBaseTouchGestureProvider::_SendGestureDetected(this, 14LL);
        v6 = (char)v13;
      }
      if ( !IsStartMenuEnabled() )
      {
        CPressAndHoldGestureProvider::_SendChangeEditModeEvent(this, 1LL);
        *((_BYTE *)this + 284) = 0;
      }
      *((_BYTE *)a2 + 8) = v6;
    }
    else
    {
      v9 = CPressAndHoldGestureProvider::_CalculatePressAndHoldGrowAnimationLength(v4);
      CPressAndHoldGestureProvider::_InternalTriggerTileContentScaleAnimation(
        (CPressAndHoldGestureProvider *)this,
        v10,
        v9);
    }
  }
  RemovePointerInteractionContext(this[27], *((unsigned int *)a2 + 10));
  return CBaseTouchGestureProvider::_OnPointerUp((CBaseTouchGestureProvider *)this, a2);
}
