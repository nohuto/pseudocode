/*
 * XREFs of DllRelease
 * Callers:
 *     ??1CActionExecutionBrokerCF@@EEAA@XZ
 *     ??1CCortanaExperienceFlowCF@@EEAA@XZ
 *     ??1CDevicesFlow@@UEAA@XZ
 *     ??1CDevicesFlowCF@@EEAA@XZ
 *     ??1CFilterCondition@@AEAA@XZ
 *     ??1CImmersiveSplashScreenCF@@EEAA@XZ
 *     ??1CMultipleValues@@AEAA@XZ
 *     ??1CRegistryChangeListener@@AEAA@XZ
 *     ??1CShareFlowCF@@EEAA@XZ
 *     ??_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@WRL@Microsoft@@UEAAPEAXI@Z
 *     ??_GCFlowBase@@MEAAPEAXI@Z
 *     ??_GCPerfTrackCallbackBase@@MEAAPEAXI@Z
 *     ??_GCShareFlow@@UEAAPEAXI@Z
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 DllRelease()
{
  __int64 *v0; // rax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return (*(__int64 (__fastcall **)(__int64 *))(*v0 + 16))(v0);
}
