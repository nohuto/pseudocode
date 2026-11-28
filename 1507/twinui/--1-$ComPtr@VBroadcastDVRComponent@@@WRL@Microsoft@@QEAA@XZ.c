/*
 * XREFs of ??1?$ComPtr@VBroadcastDVRComponent@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BD810
 * Callers:
 *     _BroadcastDVRComponent::OnApplicationViewChanged_::_1_::dtor$2 @ 0x180162E98 (_BroadcastDVRComponent--OnApplicationViewChanged_--_1_--dtor$2.c)
 *     _BroadcastDVRComponent::OnMessage_::_1_::dtor$0 @ 0x180162F94 (_BroadcastDVRComponent--OnMessage_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::ApplicationChanged_::_1_::dtor$1 @ 0x180162FCC (_BroadcastDVRComponent--ApplicationChanged_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::KGLRefreshedCallback_::_1_::dtor$0 @ 0x1801654DD (_BroadcastDVRComponent--KGLRefreshedCallback_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::StaticShellReadyWNFCallback_::_1_::dtor$0 @ 0x180166C52 (_BroadcastDVRComponent--StaticShellReadyWNFCallback_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::RegistryChangeNotificationCallback_::_1_::dtor$0 @ 0x180166CD6 (_BroadcastDVRComponent--RegistryChangeNotificationCallback_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::StaticPowerNotificationCallback_::_1_::dtor$0 @ 0x180166ECA (_BroadcastDVRComponent--StaticPowerNotificationCallback_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_BroadcastDVRComponent_IUnknown__::_1_::dtor$0 @ 0x180166FE1 (_Microsoft--WRL--Details--MakeAndInitialize_BroadcastDVRComponent_IUnknown__--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::DisplayStateChangeWNFCallback_::_1_::dtor$0 @ 0x1801FE700 (_BroadcastDVRComponent--DisplayStateChangeWNFCallback_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::NexusPressed_::_1_::dtor$0 @ 0x1801FED53 (_BroadcastDVRComponent--NexusPressed_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::OnGameBarTerminated_::_1_::dtor$0 @ 0x1801FEE8F (_BroadcastDVRComponent--OnGameBarTerminated_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::StaticGameBarInitCompleteCallback_::_1_::dtor$0 @ 0x1801FF5EA (_BroadcastDVRComponent--StaticGameBarInitCompleteCallback_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::StaticRefreshGamesListCallback_::_1_::dtor$0 @ 0x1801FF6FA (_BroadcastDVRComponent--StaticRefreshGamesListCallback_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveApplicationNotification@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@UIGameControllerVirtualKeyHook@@U?$InterfaceList@UIGameBarWatchDogCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003D140 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_18003D140.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<BroadcastDVRComponent>::~ComPtr<BroadcastDVRComponent>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 v2; // rbx
  unsigned int (__fastcall *v3)(__int64, volatile int *); // rdi
  unsigned int result; // eax

  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IGameControllerVirtualKeyHook,Microsoft::WRL::Details::InterfaceList<IGameBarWatchDogCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IGameControllerVirtualKeyHook,Microsoft::WRL::Details::InterfaceList<IGameBarWatchDogCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v2,
               a2);
    else
      return ((__int64 (__fastcall *)(__int64))v3)(v2);
  }
  return result;
}
