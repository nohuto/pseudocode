/*
 * XREFs of PpmHeteroReinitializeWpsProcessors
 * Callers:
 *     PpmReapplyPerfPolicy
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_WpsDynamicScalingFactor__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     PopHeteroCapabilityDeepCopy
 *     PpmHeteroComputeRelativePerformance
 *     PpmHeteroDetectHgsCores
 *     PpmHeteroUpdateHgsConfiguration
 *     RtlCompareMemory
 */

char PpmHeteroReinitializeWpsProcessors()
{
  char v0; // si
  __int64 v1; // rdi
  int v2; // eax
  void *v3; // rcx
  size_t v4; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbp
  char v10; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  if ( PpmHeteroHgsEnabled )
  {
    v1 = PpmHeteroCapabilityTest;
    if ( PpmHeteroCapabilityTest )
    {
      v2 = PpmHeteroWorkloadClasses;
      v3 = (void *)(PpmHeteroCapabilityTest + 48);
      *(_DWORD *)(PpmHeteroCapabilityTest + 4) = PpmHeteroWorkloadClasses;
      v4 = 4LL * (unsigned int)(*(_DWORD *)v1 * v2);
      memset_0(v3, 0, v4);
      IsEnabledDeviceUsageNoInline = Feature_WpsDynamicScalingFactor__private_IsEnabledDeviceUsageNoInline();
      LOBYTE(v6) = 1;
      if ( IsEnabledDeviceUsageNoInline )
      {
        v10 = 0;
        PpmHeteroUpdateHgsConfiguration(v1, v6, &v10);
        if ( !v10 || !(unsigned __int8)guard_dispatch_icall_no_overrides(v7) )
        {
          PpmHeteroComputeRelativePerformance();
        }
      }
      else
      {
        PpmHeteroUpdateHgsConfiguration(v1, v6, 0LL);
      }
      PpmHeteroDetectHgsCores(v1);
      v8 = *(unsigned int *)(v1 + 4);
      if ( RtlCompareMemory((const void *)(v1 + 48), (const void *)(PpmHeteroCapability + 48), v4) != v4
        || RtlCompareMemory(*(const void **)(v1 + 24), *(const void **)(PpmHeteroCapability + 24), 2 * v8) != 2 * v8 )
      {
        v0 = 1;
        PopHeteroCapabilityDeepCopy(PpmHeteroCapability, (int *)v1);
      }
    }
  }
  return v0;
}
