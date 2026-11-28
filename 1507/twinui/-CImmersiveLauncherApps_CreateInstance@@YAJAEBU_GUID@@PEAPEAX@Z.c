/*
 * XREFs of ?CImmersiveLauncherApps_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18028D660
 * Callers:
 *     ?_InitializeWindows@CImmersiveLauncher@@AEAAJXZ @ 0x18028A530 (-_InitializeWindows@CImmersiveLauncher@@AEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180057030 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CImmersiveLauncherApps@@QEAA@XZ @ 0x18028CD40 (--0CImmersiveLauncherApps@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherApps@@UIImmersiveLauncherControlHost@@UIServiceProvider@@UIViewChangesListener@@UIOleWindow@@UIImmersiveLauncherSettingsEvents@@UIImmersiveLauncherAppsAccentController@@UIImmersiveMobileBroadbandDialogProvider@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherWindow@@UIScenarioAndEventListener@@UIImmersiveWindowMessageNotification@@UIImmersiveRawInputMouseNotification@@UIImmersiveLauncherSearchObserver@@UIMessageHandler@@UITipAutoCompleteProvider@@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18028D754 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_18028D754.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherApps@@UIImmersiveLauncherControlHost@@UIServiceProvider@@UIViewChangesListener@@UIOleWindow@@UIImmersiveLauncherSettingsEvents@@UIImmersiveLauncherAppsAccentController@@UIImmersiveMobileBroadbandDialogProvider@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherWindow@@UIScenarioAndEventListener@@UIImmersiveWindowMessageNotification@@UIImmersiveRawInputMouseNotification@@UIImmersiveLauncherSearchObserver@@UIMessageHandler@@UITipAutoCompleteProvider@@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180290F30 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@U-$I_ea_180290F30.c)
 */

__int64 __fastcall CImmersiveLauncherApps_CreateInstance(const struct _GUID *a1, char **a2)
{
  CImmersiveLauncherApps *v3; // rbx
  CImmersiveLauncherApps *v4; // rax
  CImmersiveLauncherApps *v5; // rax
  char *v6; // rsi
  _DWORD *v7; // r9
  int CanCastTo; // ebp

  *a2 = 0LL;
  v3 = 0LL;
  v4 = (CImmersiveLauncherApps *)operator new(0x6D0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 && (v5 = CImmersiveLauncherApps::CImmersiveLauncherApps(v4), (v3 = v5) != 0LL) )
  {
    *a2 = 0LL;
    v6 = (char *)v5 + 56;
    if ( InlineIsEqualGUID(&GUID_b5e09b16_89d9_4dd1_b8e8_7c4934108953, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a2 = v6;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 8LL))(v6);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                    (__int64)v6,
                    v7,
                    a2);
      if ( CanCastTo >= 0
        || (CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherApps,IImmersiveLauncherControlHost,IServiceProvider,IViewChangesListener,IOleWindow,IImmersiveLauncherSettingsEvents,IImmersiveLauncherAppsAccentController,IImmersiveMobileBroadbandDialogProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherWindow,IScenarioAndEventListener,IImmersiveWindowMessageNotification,IImmersiveRawInputMouseNotification,IImmersiveLauncherSearchObserver,IMessageHandler,ITipAutoCompleteProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,1,1>::CanCastTo(v6 + 16),
            CanCastTo >= 0) )
      {
        (*(void (__fastcall **)(char *))(*(_QWORD *)*a2 + 8LL))(*a2);
      }
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherApps,IImmersiveLauncherControlHost,IServiceProvider,IViewChangesListener,IOleWindow,IImmersiveLauncherSettingsEvents,IImmersiveLauncherAppsAccentController,IImmersiveMobileBroadbandDialogProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherWindow,IScenarioAndEventListener,IImmersiveWindowMessageNotification,IImmersiveRawInputMouseNotification,IImmersiveLauncherSearchObserver,IMessageHandler,ITipAutoCompleteProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((char *)v3 + 56);
  return (unsigned int)CanCastTo;
}
