/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherApps@@UIImmersiveLauncherControlHost@@UIServiceProvider@@UIViewChangesListener@@UIOleWindow@@UIImmersiveLauncherSettingsEvents@@UIImmersiveLauncherAppsAccentController@@UIImmersiveMobileBroadbandDialogProvider@@VNil@Details@23@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherWindow@@UIScenarioAndEventListener@@UIImmersiveWindowMessageNotification@@UIImmersiveRawInputMouseNotification@@UIImmersiveLauncherSearchObserver@@UIMessageHandler@@UITipAutoCompleteProvider@@VNil@Details@23@VNil@Details@23@@23@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18028D3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherApps,IImmersiveLauncherControlHost,IServiceProvider,IViewChangesListener,IOleWindow,IImmersiveLauncherSettingsEvents,IImmersiveLauncherAppsAccentController,IImmersiveMobileBroadbandDialogProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherWindow,IScenarioAndEventListener,IImmersiveWindowMessageNotification,IImmersiveRawInputMouseNotification,IImmersiveLauncherSearchObserver,IMessageHandler,ITipAutoCompleteProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`scalar deleting destructor'(
        __int64 a1,
        volatile int *a2)
{
  char v3; // bl

  *(_DWORD *)(a1 + 140) = -1073741823;
  v3 = (char)a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)(a1 + 8), a2);
  if ( (v3 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
