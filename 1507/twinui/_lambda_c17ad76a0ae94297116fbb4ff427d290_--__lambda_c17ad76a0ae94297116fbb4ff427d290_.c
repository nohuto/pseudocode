/*
 * XREFs of _lambda_c17ad76a0ae94297116fbb4ff427d290_::__lambda_c17ad76a0ae94297116fbb4ff427d290_ @ 0x1801BD8B8
 * Callers:
 *     _BroadcastDVRComponent::KGLRefreshedCallback_::_1_::dtor$1 @ 0x1801654E9 (_BroadcastDVRComponent--KGLRefreshedCallback_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::StaticShellReadyWNFCallback_::_1_::dtor$1 @ 0x180166C5E (_BroadcastDVRComponent--StaticShellReadyWNFCallback_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::RegistryChangeNotificationCallback_::_1_::dtor$2 @ 0x180166CFA (_BroadcastDVRComponent--RegistryChangeNotificationCallback_--_1_--dtor$2.c)
 *     _BroadcastDVRComponent::StaticPowerNotificationCallback_::_1_::dtor$1 @ 0x180166ED6 (_BroadcastDVRComponent--StaticPowerNotificationCallback_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::DisplayStateChangeWNFCallback_::_1_::dtor$1 @ 0x1801FE70C (_BroadcastDVRComponent--DisplayStateChangeWNFCallback_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::NexusPressed_::_1_::dtor$1 @ 0x1801FED5F (_BroadcastDVRComponent--NexusPressed_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::OnGameBarTerminated_::_1_::dtor$1 @ 0x1801FEE9B (_BroadcastDVRComponent--OnGameBarTerminated_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::StaticGameBarInitCompleteCallback_::_1_::dtor$1 @ 0x1801FF5F6 (_BroadcastDVRComponent--StaticGameBarInitCompleteCallback_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::StaticRefreshGamesListCallback_::_1_::dtor$1 @ 0x1801FF706 (_BroadcastDVRComponent--StaticRefreshGamesListCallback_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveApplicationNotification@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@UIGameControllerVirtualKeyHook@@U?$InterfaceList@UIGameBarWatchDogCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003D140 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_18003D140.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

unsigned int __fastcall lambda_c17ad76a0ae94297116fbb4ff427d290_::__lambda_c17ad76a0ae94297116fbb4ff427d290_(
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
