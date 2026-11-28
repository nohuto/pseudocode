/*
 * XREFs of ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F30F8
 * Callers:
 *     ?SubscribeToServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800B45A0 (-SubscribeToServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??$As@UIObjectWithSite@@@?$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BA460 (--$As@UIObjectWithSite@@@-$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComP.c)
 *     ?PerformDelayedInitialization@RetailDemoHost@@UEAAJXZ @ 0x1800E97D0 (-PerformDelayedInitialization@RetailDemoHost@@UEAAJXZ.c)
 *     ?_InitializeStartMenuApps@CImmersiveLauncher@@AEAAJXZ @ 0x18011167C (-_InitializeStartMenuApps@CImmersiveLauncher@@AEAAJXZ.c)
 *     ?_InitializeWindows@CImmersiveLauncher@@AEAAJXZ @ 0x18028A530 (-_InitializeWindows@CImmersiveLauncher@@AEAAJXZ.c)
 *     ?ShowSettingsUI@CStartMenuApps@@UEAAJPEAUIPopupBase@@@Z @ 0x18028C770 (-ShowSettingsUI@CStartMenuApps@@UEAAJPEAUIPopupBase@@@Z.c)
 *     ?SetControl@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERCONTROL@@PEAUIImmersiveLauncherControl@@@Z @ 0x1802912A0 (-SetControl@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERCONTROL@@PEAUIImmersiveLauncherContr.c)
 *     ?_DismissSecondaryFlyout@CImmersiveLauncherApps@@AEAAXXZ @ 0x180292B98 (-_DismissSecondaryFlyout@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_ResetHostedControls@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294E48 (-_ResetHostedControls@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?UnsubscribeFromServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z @ 0x18036E7D0 (-UnsubscribeFromServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAvailableMiracastDeviceEnumerator@@U?$InterfaceList@UIDeviceElementSourceSink@@U?$InterfaceList@UIMiracastDeviceChallengeListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180005FD0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAvailableMiracastDeviceEnumerator@@U-$InterfaceList@U.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherApps@@UIImmersiveLauncherStartMenu@@UIImmersiveMobileBroadbandDialogProvider@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801298F0 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@U-$I_ea_1801298F0.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(CStartMenuApps **a1, volatile int *a2)
{
  CStartMenuApps *v2; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v4)(__int64, volatile int *); // rdi

  v2 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherApps,IImmersiveLauncherStartMenu,IImmersiveMobileBroadbandDialogProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherApps,IImmersiveLauncherStartMenu,IImmersiveMobileBroadbandDialogProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v2);
    }
    else if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumerator,Microsoft::WRL::Details::InterfaceList<IDeviceElementSourceSink,Microsoft::WRL::Details::InterfaceList<IMiracastDeviceChallengeListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumerator,Microsoft::WRL::Details::InterfaceList<IDeviceElementSourceSink,Microsoft::WRL::Details::InterfaceList<IMiracastDeviceChallengeListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               (__int64)v2,
               a2);
    }
    else
    {
      return ((__int64 (__fastcall *)(CStartMenuApps *))v4)(v2);
    }
  }
  return result;
}
