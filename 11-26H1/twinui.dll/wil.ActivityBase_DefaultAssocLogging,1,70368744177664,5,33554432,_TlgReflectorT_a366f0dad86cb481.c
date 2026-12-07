/*
 * XREFs of ?zInternalStop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callers:
 *     ?Stop@InAppBackInvocation@BackTelemetry@@QEAAXW4InAppBackResponse@@@Z
 *     ?Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBGJ_N1@Z
 *     ?Stop@NonvolumeAutoplay@AutoplayUITelemetry@@QEAAXPEBG_N1@Z
 *     ?Stop@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAX_N0PEBG@Z
 *     ?Stop@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXPEBG@Z
 *     ?Stop@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXPEBG@Z
 *     ?Stop@VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAAX_N0@Z
 *     ?Stop@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXPEBG_N1@Z
 *     ?StopActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@MEAAXXZ
 *     ?StopActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ
 *     ?StopActivity@InAppBackInvocation@BackTelemetry@@MEAAXXZ
 *     ?StopActivity@InvokeAutoplayHandler@AutoplayUITelemetry@@MEAAXXZ
 *     ?StopActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@MEAAXXZ
 *     ?StopActivity@NonvolumeAutoplay@AutoplayUITelemetry@@MEAAXXZ
 *     ?StopActivity@TopologyChangeActivity@DisplayTelemetry@@MEAAXXZ
 *     ?StopActivity@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@MEAAXXZ
 *     ?StopActivity@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@MEAAXXZ
 *     ?StopActivity@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@MEAAXXZ
 *     ?StopActivity@VolumeAutoplayInitiated@AutoplayUITelemetry@@MEAAXXZ
 *     ?StopActivity@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@MEAAXXZ
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?LockExclusive@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 */

void __fastcall wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(a1, &v2);
  **(_DWORD **)(a1 + 272) = 2;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v2);
}
