/*
 * XREFs of ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1803B7AF4
 * Callers:
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z @ 0x1803B6850 (-_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@.c)
 * Callees:
 *     ?CcdGetDisplayProjectionMode@@YA?AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ @ 0x180057F58 (-CcdGetDisplayProjectionMode@@YA-AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x180165328 (WPP_SF_.c)
 *     WPP_SF_S @ 0x18016A2EC (WPP_SF_S.c)
 *     ??0?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803B4E10 (--0-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??1TopologyChangeActivity@DisplayTelemetry@@QEAA@XZ @ 0x1803B518C (--1TopologyChangeActivity@DisplayTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TopologyChangeActivity@DisplayTelemetry@@QEAAXXZ @ 0x1803B5E8C (-StartActivity@TopologyChangeActivity@DisplayTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803B5FA0 (-Stop@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_CHANGE_SOURCE@@@Z @ 0x1803B62C0 (-TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_C.c)
 *     ?_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z @ 0x1803B6448 (-_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z.c)
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x1803B6A18 (-_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ.c)
 *     ?_ShouldInitiateRePairForTappedProjectDevice@DevicesUI@@AEAA_NPEBG@Z @ 0x1803B8130 (-_ShouldInitiateRePairForTappedProjectDevice@DevicesUI@@AEAA_NPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DevicesUI::_ProjectHandleDeviceTileClickEvent(
        const unsigned __int16 **this,
        struct IDeviceItemElement *a2,
        struct DeviceItemClickEvent *a3,
        __int64 a4,
        const wchar_t *a5)
{
  const unsigned __int16 *v6; // rax
  int v7; // ebx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  __int64 v11; // rcx
  int v12; // esi
  __int64 v13[42]; // [rsp+30h] [rbp-178h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x18u,
      (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
      a5 + 8);
  }
  if ( DevicesUI::_ShouldInitiateRePairForTappedProjectDevice((DevicesUI *)this, a5 + 8) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x19u, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids);
    }
    DevicesUI::_BeginProjectDeviceRePair(this, (wchar_t *)a5 + 8);
  }
  else
  {
    v6 = this[95];
    if ( v6 && *v6 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Bu, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Au, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids);
      }
      v7 = 0;
      v8 = CcdGetDisplayProjectionMode() - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 2;
          if ( v10 )
          {
            if ( v10 == 4 )
              v7 = 4;
          }
          else
          {
            v7 = 3;
          }
        }
        else
        {
          v7 = 2;
        }
      }
      else
      {
        v7 = 1;
      }
      wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v13);
      v13[0] = (__int64)&DisplayTelemetry::TopologyChangeActivity::`vftable';
      DisplayTelemetry::TopologyChangeActivity::StartActivity((DisplayTelemetry::TopologyChangeActivity *)v13);
      v12 = (*(__int64 (__fastcall **)(const unsigned __int16 *, char *))(*(_QWORD *)this[93] + 112LL))(
              this[93],
              (char *)a5 + 16);
      if ( v12 >= 0 )
        DevicesUI::_HandleProjectConnectionChanged((DevicesUI *)this);
      DisplayTelemetry::TopologyChangeActivity::TopologyChange(v11, v12, v7);
      wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v13, v12);
      DisplayTelemetry::TopologyChangeActivity::~TopologyChangeActivity((DisplayTelemetry::TopologyChangeActivity *)v13);
    }
  }
}
