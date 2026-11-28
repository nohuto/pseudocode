/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherApps@@UIImmersiveLauncherControlHost@@UIServiceProvider@@UIViewChangesListener@@UIOleWindow@@UIImmersiveLauncherSettingsEvents@@UIImmersiveLauncherAppsAccentController@@UIImmersiveMobileBroadbandDialogProvider@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherWindow@@UIScenarioAndEventListener@@UIImmersiveWindowMessageNotification@@UIImmersiveRawInputMouseNotification@@UIImmersiveLauncherSearchObserver@@UIMessageHandler@@UITipAutoCompleteProvider@@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18028D754
 * Callers:
 *     ?CImmersiveLauncherApps_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18028D660 (-CImmersiveLauncherApps_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherApps@@UIImmersiveLauncherControlHost@@UIServiceProvider@@UIViewChangesListener@@UIOleWindow@@UIImmersiveLauncherSettingsEvents@@UIImmersiveLauncherAppsAccentController@@UIImmersiveMobileBroadbandDialogProvider@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherWindow@@UIScenarioAndEventListener@@UIImmersiveWindowMessageNotification@@UIImmersiveRawInputMouseNotification@@UIImmersiveLauncherSearchObserver@@UIMessageHandler@@UITipAutoCompleteProvider@@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180290DB0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceLi_ea_180290DB0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveLauncherControlHost@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIViewChangesListener@@U?$InterfaceList@UIOleWindow@@U?$InterfaceList@UIImmersiveLauncherSettingsEvents@@U?$InterfaceList@UIImmersiveLauncherAppsAccentController@@U?$InterfaceList@UIImmersiveMobileBroadbandDialogProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18028D7C4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_18028D7C4.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIScenarioAndEventListener@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIImmersiveRawInputMouseNotification@@U?$InterfaceList@UIImmersiveLauncherSearchObserver@@U?$InterfaceList@UIMessageHandler@@U?$InterfaceList@UITipAutoCompleteProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18028D91C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIScenari.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherApps,IImmersiveLauncherControlHost,IServiceProvider,IViewChangesListener,IOleWindow,IImmersiveLauncherSettingsEvents,IImmersiveLauncherAppsAccentController,IImmersiveMobileBroadbandDialogProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherWindow,IScenarioAndEventListener,IImmersiveWindowMessageNotification,IImmersiveRawInputMouseNotification,IImmersiveLauncherSearchObserver,IMessageHandler,ITipAutoCompleteProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,1,1>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  _QWORD *v4; // r8
  __int64 result; // rax

  if ( InlineIsEqualGUID(a2, &GUID_c69f71f5_8b92_483e_a805_ebfaf3353444) )
    goto LABEL_2;
  result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherControlHost,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IViewChangesListener,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherSettingsEvents,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherAppsAccentController,Microsoft::WRL::Details::InterfaceList<IImmersiveMobileBroadbandDialogProvider,Microsoft::WRL::Details::Nil>>>>>>>,1,0>::CanCastTo(
             a1 + 8,
             a2);
  if ( (int)result < 0 )
  {
    a1 += 64LL;
    if ( InlineIsEqualGUID(a2, &GUID_b5e09b16_89d9_4dd1_b8e8_7c4934108953) )
    {
LABEL_2:
      *v4 = a1;
      return 0LL;
    }
    return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IScenarioAndEventListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherSearchObserver,Microsoft::WRL::Details::InterfaceList<IMessageHandler,Microsoft::WRL::Details::InterfaceList<ITipAutoCompleteProvider,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
             a1 + 8,
             a2);
  }
  return result;
}
