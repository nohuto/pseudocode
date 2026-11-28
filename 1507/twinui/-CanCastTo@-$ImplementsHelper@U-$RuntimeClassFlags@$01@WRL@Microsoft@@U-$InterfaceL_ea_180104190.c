/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveLauncher@@U?$InterfaceList@UIImmersiveShellHookNotification@@U?$InterfaceList@UIImmersiveLayoutChanges@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180104190
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncher@@UIImmersiveShellHookNotification@@UIImmersiveLayoutChanges@@UIImmersiveMonitorNotification@@UIServiceProvider@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIOleWindow@@UIActiveZBandNotificationForMonitor@@UIImmersiveShellComponent@@UIImmersiveLauncherAppsAccentController@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIScenarioAndEventListener@@UIMessageFilter@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128900 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceLi_ea_180128900.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncher,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>>>>,1,0>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int IsEqualGUID; // eax
  const GUID *v4; // rcx
  _DWORD *v5; // r9
  _QWORD *v6; // r10
  __int64 v7; // r11
  unsigned int v8; // r8d
  _QWORD *v9; // r10
  __int64 v10; // r11

  if ( *(_DWORD *)a2 == -1812390054
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    if ( *(_DWORD *)a2 == 1260763374
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4[4] )
    {
      *a3 = a1 + 8;
      return 0;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_6a5e657d_223a_4875_838b_c311ed73523b);
      v8 = 0;
      if ( IsEqualGUID
        || (v7 += 8LL, *v5 == -1811144131)
        && v5[1] == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data2
        && v5[2] == *(_DWORD *)GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4
        && v5[3] == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4[4] )
      {
        *v6 = v7;
      }
      else if ( InlineIsEqualGUID(v4, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
      {
        *v9 = v10 + 8;
      }
      else
      {
        return (unsigned int)-2147467262;
      }
    }
    return v8;
  }
}
