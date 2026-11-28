/*
 * XREFs of DllRelease @ 0x18011400C
 * Callers:
 *     ??1CActionExecutionBrokerCF@@EEAA@XZ @ 0x180119D18 (--1CActionExecutionBrokerCF@@EEAA@XZ.c)
 *     ??1CMultipleValues@@AEAA@XZ @ 0x18028A950 (--1CMultipleValues@@AEAA@XZ.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x1802ADB98 (--1CFilterCondition@@AEAA@XZ.c)
 *     ??_GCPerfTrackCallbackBase@@MEAAPEAXI@Z @ 0x1802ADD30 (--_GCPerfTrackCallbackBase@@MEAAPEAXI@Z.c)
 *     ??_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z @ 0x1802ADE00 (--_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z.c)
 *     ??1CCortanaExperienceFlowCF@@EEAA@XZ @ 0x1802DBEE8 (--1CCortanaExperienceFlowCF@@EEAA@XZ.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x1802F9380 (--1CDevicesFlow@@UEAA@XZ.c)
 *     ??1CDevicesFlowCF@@EEAA@XZ @ 0x1802F95D4 (--1CDevicesFlowCF@@EEAA@XZ.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802F9820 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvoc.c)
 *     ??_GCFlowBase@@MEAAPEAXI@Z @ 0x1802F9990 (--_GCFlowBase@@MEAAPEAXI@Z.c)
 *     ??1CShareFlowCF@@EEAA@XZ @ 0x18030C5E4 (--1CShareFlowCF@@EEAA@XZ.c)
 *     ??_GCShareFlow@@UEAAPEAXI@Z @ 0x18030C630 (--_GCShareFlow@@UEAAPEAXI@Z.c)
 *     ??1CImmersiveSplashScreenCF@@EEAA@XZ @ 0x180349A3C (--1CImmersiveSplashScreenCF@@EEAA@XZ.c)
 *     ??1CRegistryChangeListener@@AEAA@XZ @ 0x18037AE30 (--1CRegistryChangeListener@@AEAA@XZ.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x18005FF64 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 */

__int64 DllRelease()
{
  __int64 *v0; // rax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return (*(__int64 (__fastcall **)(__int64 *))(*v0 + 16))(v0);
}
