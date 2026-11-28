/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIOleWindow@@U?$InterfaceList@UIActiveZBandNotificationForMonitor@@U?$InterfaceList@UIImmersiveLauncherAppsAccentController@@U?$InterfaceList@UIImmersiveLauncherWrapper@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180123A28
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncher@@UIImmersiveShellHookNotification@@UIImmersiveLayoutChanges@@UIServiceProvider@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIOleWindow@@UIActiveZBandNotificationForMonitor@@UIImmersiveLauncherAppsAccentController@@UIImmersiveLauncherWrapper@@VFtmBase@23@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128660 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@_ea_180128660.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherAppsAccentController,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherWrapper,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _QWORD *v5; // r8
  unsigned int v6; // r9d
  __int64 v7; // r10
  __int64 v8; // r11
  const GUID *v9; // rcx

  if ( !InlineIsEqualGUID(a2, &GUID_00000114_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v2, &GUID_78c8b458_dd5a_4f32_9d8b_d45a19ae9e1f) )
      goto LABEL_12;
    if ( *(_DWORD *)v7 == -1008282454
      && *(_DWORD *)(v7 + 4) == *(_DWORD *)&GUID_c3e6d4aa_776c_49ee_a7df_24feb52ea8f0.Data2
      && *(_DWORD *)(v7 + 8) == *(_DWORD *)GUID_c3e6d4aa_776c_49ee_a7df_24feb52ea8f0.Data4
      && *(_DWORD *)(v7 + 12) == *(_DWORD *)&GUID_c3e6d4aa_776c_49ee_a7df_24feb52ea8f0.Data4[4] )
    {
      *v5 = v8 + 8;
      return v6;
    }
    if ( (v8 += 16LL, *(_DWORD *)v7 == -977624383)
      && *(_DWORD *)(v7 + 4) == *(_DWORD *)&GUID_c5baa2c1_1b1f_43a2_aafc_9a6ebe0d03ea.Data2
      && *(_DWORD *)(v7 + 8) == *(_DWORD *)GUID_c5baa2c1_1b1f_43a2_aafc_9a6ebe0d03ea.Data4
      && *(_DWORD *)(v7 + 12) == *(_DWORD *)&GUID_c5baa2c1_1b1f_43a2_aafc_9a6ebe0d03ea.Data4[4]
      || InlineIsEqualGUID((const GUID *)v7, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90)
      || InlineIsEqualGUID(v9, &GUID_00000003_0000_0000_c000_000000000046) )
    {
LABEL_12:
      *v5 = v8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v6;
  }
  *v3 = v4;
  return 0LL;
}
