/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIFullScreenManager@@U?$InterfaceList@UIFullScreenManagerPriv@@U?$InterfaceList@UIFullScreenNotificationService@@U?$InterfaceList@UIFullScreenPositionerNotification@@U?$InterfaceList@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18004AD70
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIFullScreenManager@@U?$InterfaceList@UIFullScreenManagerPriv@@U?$InterfaceList@UIFullScreenNotificationService@@U?$InterfaceList@UIFullScreenPositionerNotification@@U?$InterfaceList@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004ACD0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_18004ACD0.c)
 *     ??$MakeAndInitialize@VCFullScreenManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800EC65C (--$MakeAndInitialize@VCFullScreenManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFullScreenManager,Microsoft::WRL::Details::InterfaceList<IFullScreenManagerPriv,Microsoft::WRL::Details::InterfaceList<IFullScreenNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>>>>>,1,0>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  int v6; // r9d
  _DWORD *v7; // r10
  __int64 v8; // r11
  _QWORD *v9; // r8
  __int64 v10; // r11

  if ( *(_DWORD *)a2 == -1608475424
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_a0209ce0_846a_4b56_95b9_f01ffa21d4f7.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_a0209ce0_846a_4b56_95b9_f01ffa21d4f7.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_a0209ce0_846a_4b56_95b9_f01ffa21d4f7.Data4[4]
    || (a1 += 8LL, *(_DWORD *)a2 == 1601978354)
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_5f7c3ff2_e06b_42a9_b4de_c87109b32dd0.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_5f7c3ff2_e06b_42a9_b4de_c87109b32dd0.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_5f7c3ff2_e06b_42a9_b4de_c87109b32dd0.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else if ( InlineIsEqualGUID((const GUID *)a2, &GUID_ff561019_e9bf_4cb5_8e4a_cb42e23ce7a2)
         || (v8 += 8LL, v6 == -24019057)
         && v7[1] == *(_DWORD *)&GUID_fe917f8f_4e14_41a5_83ba_a9f9de203a07.Data2
         && v7[2] == *(_DWORD *)GUID_fe917f8f_4e14_41a5_83ba_a9f9de203a07.Data4
         && v7[3] == *(_DWORD *)&GUID_fe917f8f_4e14_41a5_83ba_a9f9de203a07.Data4[4] )
  {
    *v5 = v8;
    return 0LL;
  }
  else if ( InlineIsEqualGUID(v4, &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270) )
  {
    *v9 = v10 + 8;
    return 0LL;
  }
  else
  {
    return 2147500034LL;
  }
}
