/*
 * XREFs of RtlpFcBufferManagerReferenceBuffers
 * Callers:
 *     CmFcManagerOverwriteFeatureConfigurationSection
 *     CmFcManagerStartRuntimePhase
 *     CmFcManagerUpdateFeatureConfigurations
 *     CmFcManagerUpdateFeatureUsageSubscriptions
 *     CmFcpManagerDrainUsageNotifications
 *     RtlQueryAllFeatureConfigurations
 *     RtlQueryAllInternalFeatureConfigurations
 *     RtlQueryAllInternalRuntimeFeatureConfigurations
 *     RtlQueryInternalFeatureConfiguration
 * Callees:
 *     RtlAcquireSwapReference
 *     RtlpFcEnterRegion
 */

__int64 __fastcall RtlpFcBufferManagerReferenceBuffers(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 *v5; // rcx
  unsigned int v6; // eax
  _QWORD *v7; // r11
  __int64 result; // rax

  RtlpFcEnterRegion();
  v6 = RtlAcquireSwapReference(v5);
  *v7 = *(_QWORD *)(a1 + 8LL * v6 + 216);
  result = a1 + ((96LL * v6) | 0x18);
  *a3 = result;
  return result;
}
