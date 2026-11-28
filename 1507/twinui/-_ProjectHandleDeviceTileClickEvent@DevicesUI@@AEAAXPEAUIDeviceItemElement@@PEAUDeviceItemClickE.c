/*
 * XREFs of ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1805A4778
 * Callers:
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z @ 0x1805A2C20 (-_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@.c)
 * Callees:
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18007367C (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180073738 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?CcdGetDisplayProjectionMode@@YA?AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ @ 0x1800F70C4 (-CcdGetDisplayProjectionMode@@YA-AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_S @ 0x1801CA300 (WPP_SF_S.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     ??$?0$$$V@TopologyChangeActivity@DisplayTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1805A1268 (--$-0$$$V@TopologyChangeActivity@DisplayTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ?TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_CHANGE_SOURCE@@@Z @ 0x1805A2560 (-TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_C.c)
 *     ?_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z @ 0x1805A2774 (-_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z.c)
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x1805A2DB0 (-_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ.c)
 *     ?_ShouldInitiateRePairForTappedProjectDevice@DevicesUI@@AEAA_NPEBG@Z @ 0x1805A4D9C (-_ShouldInitiateRePairForTappedProjectDevice@DevicesUI@@AEAA_NPEBG@Z.c)
 *     ?_WriteCharmActionSqm@DevicesUI@@AEAAXW4DEVICES_CHARM_ACTION@@@Z @ 0x1805A56D4 (-_WriteCharmActionSqm@DevicesUI@@AEAAXW4DEVICES_CHARM_ACTION@@@Z.c)
 */

void __fastcall DevicesUI::_ProjectHandleDeviceTileClickEvent(
        unsigned __int16 **this,
        struct IDeviceItemElement *a2,
        struct DeviceItemClickEvent *a3,
        __int64 a4,
        const wchar_t *a5)
{
  PVOID v6; // rcx
  unsigned __int16 *v7; // rax
  int v8; // esi
  int v9; // eax
  char v10; // dl
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  int v14; // ebx
  volatile signed __int32 *v15[40]; // [rsp+30h] [rbp-168h] BYREF

  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x18u,
      (__int64)&WPP_bb024866bfe254cb94b943e7fd7437ee_Traceguids,
      a5 + 8);
  }
  if ( (unsigned int)WinSqmIsOptedIn(v6) )
    DevicesUI::_WriteCharmActionSqm(this, 1LL);
  if ( DevicesUI::_ShouldInitiateRePairForTappedProjectDevice((DevicesUI *)this, a5 + 8) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x19u, (__int64)&WPP_bb024866bfe254cb94b943e7fd7437ee_Traceguids);
    }
    DevicesUI::_BeginProjectDeviceRePair(this, a5 + 8);
  }
  else
  {
    v7 = this[96];
    if ( v7 && *v7 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Bu, (__int64)&WPP_bb024866bfe254cb94b943e7fd7437ee_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Au, (__int64)&WPP_bb024866bfe254cb94b943e7fd7437ee_Traceguids);
      }
      v8 = 0;
      v9 = CcdGetDisplayProjectionMode() - 1;
      if ( v9 )
      {
        v11 = v9 - 1;
        if ( v11 )
        {
          v12 = v11 - 2;
          if ( v12 )
          {
            if ( v12 == 4 )
              v8 = 4;
          }
          else
          {
            v8 = 3;
          }
        }
        else
        {
          v8 = 2;
        }
      }
      else
      {
        v8 = 1;
      }
      DisplayTelemetry::TopologyChangeActivity::TopologyChangeActivity(
        (DisplayTelemetry::TopologyChangeActivity *)v15,
        v10);
      v14 = (*(__int64 (__fastcall **)(unsigned __int16 *, char *))(*(_QWORD *)this[94] + 112LL))(
              this[94],
              (char *)a5 + 16);
      if ( v14 >= 0 )
        DevicesUI::_HandleProjectConnectionChanged((DevicesUI *)this);
      DisplayTelemetry::TopologyChangeActivity::TopologyChange(v13, v14, v8);
      wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v15, v14);
      v15[0] = (volatile signed __int32 *)&DisplayTelemetry::TopologyChangeActivity::`vftable';
      wil::ActivityBase<1,70368744177664,5>::Destroy(v15);
      wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v15);
    }
  }
}
