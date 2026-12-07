/*
 * XREFs of PopInitializeHeteroProcessors
 * Callers:
 *     PoInitSystem
 *     PpmReapplyPerfPolicy
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_WpsDynamicScalingFactor__private_IsEnabledDeviceUsageNoInline
 *     Feature_WpsInitTableCollection__private_IsEnabledDeviceUsageNoInline
 *     KeConfigureHeteroProcessors
 *     KeDetectHeterogeneousSets
 *     KeQueryActiveProcessorCountEx
 *     memset_0
 *     PopConfigureHeteroPolicies
 *     PopHeteroCapabilityDeepCopy
 *     PopIsSimulatedArchitecturalHeteroPresent
 *     PpmEventHeteroConfigUpdate
 *     PpmEventHeteroPolicy
 *     PpmEventTraceHeteroSets
 *     PpmHeteroComputeMinRelativePerformane
 *     PpmHeteroComputeRelativePerformance
 *     PpmHeteroDetectFavoredCores
 *     PpmHeteroDetectHgsCores
 *     PpmHeteroGetHgsPlusParkingEnablementStatus
 *     PpmHeteroPopulateRelativeCapability
 *     PpmHeteroReevaluateMultiCoreFeatures
 *     PpmHeteroUpdateHgsConfiguration
 *     PpmIdleEnableIdleDurationExpirationTimeout
 *     RtlCompareMemory
 *     RtlIsZeroMemory
 */

char __fastcall PopInitializeHeteroProcessors(char a1, unsigned __int8 a2)
{
  __int64 v2; // rsi
  char v3; // r8
  char v4; // r14
  char v5; // r15
  ULONG ActiveProcessorCount; // eax
  char v7; // r13
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int8 v12; // al
  int v13; // ebp
  int v14; // edi
  unsigned __int8 IsSimulatedArchitecturalHeteroPresent; // al
  unsigned __int8 v16; // al
  __int64 v17; // r12
  SIZE_T v18; // rbx
  void *v19; // r12
  size_t v20; // rbx
  char v21; // al
  __int64 v22; // rsi
  unsigned int v23; // ebx
  unsigned int v24; // edi
  int v25; // edx
  int v26; // ecx
  int v30; // [rsp+80h] [rbp+18h] BYREF
  int v31; // [rsp+88h] [rbp+20h]

  v2 = PpmHeteroCapabilityTest;
  v3 = a1;
  if ( !PpmHeteroCapabilityTest )
  {
    return 0;
  }
  v5 = 0;
  if ( PpmEcoQosProfile
    || PpmUtilityQosProfile
    || PpmBackgroundProfile
    || PpmEntryLevelPerfProfile
    || PpmMultimediaQosProfile
    || PpmPerfAlwaysComputeQosEnabled )
  {
    if ( PpmPerfSchedulerDirectedPerfStatesSupported )
    {
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0);
      v3 = a1;
      if ( ActiveProcessorCount >= 2 )
      {
        v5 = 1;
      }
    }
  }
  if ( PpmPerfVmQosSupported )
  {
    v5 = 1;
  }
  else if ( !v5 )
  {
    goto LABEL_17;
  }
  if ( !PpmPerfQosGroupPolicyDisable )
  {
    v7 = 1;
    v31 = 1;
    goto LABEL_18;
  }
LABEL_17:
  v7 = 0;
  v31 = 0;
LABEL_18:
  if ( v3 )
  {
    v8 = PpmHeteroWorkloadClasses;
    *(_DWORD *)(v2 + 4) = PpmHeteroWorkloadClasses;
    memset_0((void *)(v2 + 48), 0, 4LL * (unsigned int)(*(_DWORD *)v2 * v8));
    if ( (unsigned int)Feature_WpsDynamicScalingFactor__private_IsEnabledDeviceUsageNoInline() )
    {
      LOBYTE(v30) = 0;
      LOBYTE(v9) = 1;
      PpmHeteroUpdateHgsConfiguration(v2, v9, &v30);
      if ( !(_BYTE)v30 || !(unsigned __int8)guard_dispatch_icall_no_overrides(v10) )
      {
        PpmHeteroComputeRelativePerformance();
      }
    }
    else
    {
      PpmHeteroComputeRelativePerformance();
      LOBYTE(v11) = 1;
      PpmHeteroUpdateHgsConfiguration(v2, v11, 0LL);
    }
    v12 = PpmHeteroDetectHgsCores(v2);
    v13 = v12;
    v30 = v12;
    if ( v12 )
    {
      v14 = 5;
    }
    else
    {
      IsSimulatedArchitecturalHeteroPresent = PopIsSimulatedArchitecturalHeteroPresent(v2);
      v13 = IsSimulatedArchitecturalHeteroPresent;
      v30 = IsSimulatedArchitecturalHeteroPresent;
      if ( IsSimulatedArchitecturalHeteroPresent )
      {
        v14 = PpmHeteroDetectFavoredCores(v2) != 0 ? 6 : 1;
      }
      else
      {
        v30 = KeDetectHeterogeneousSets(v2);
        v13 = v30;
        if ( v30 )
        {
          if ( PpmHeteroDetectFavoredCores(v2) )
          {
            v14 = 6;
          }
          else
          {
            v14 = 2;
            if ( KeGetCurrentPrcb()->CpuVendor == 1 )
            {
              v14 = 6;
            }
          }
        }
        else
        {
          v16 = PpmHeteroDetectFavoredCores(v2);
          v13 = v16;
          v30 = v16;
          if ( v16 )
          {
            v14 = 3;
          }
          else
          {
            v14 = 0;
            if ( v7 )
            {
              v13 = 1;
              v30 = 1;
              v14 = 4;
            }
          }
        }
      }
    }
    if ( v14 == PopHeteroSystem )
    {
      v17 = *(unsigned int *)(v2 + 4);
      v18 = 4LL * (unsigned int)(*(_DWORD *)v2 * *(_DWORD *)(v2 + 4));
      if ( RtlCompareMemory((const void *)(v2 + 48), (const void *)(PpmHeteroCapability + 48), v18) != v18
        || (v4 = 0,
            RtlCompareMemory(*(const void **)(v2 + 24), *(const void **)(PpmHeteroCapability + 24), 2 * v17) != 2 * v17) )
      {
        v4 = 1;
      }
    }
    else
    {
      v4 = 1;
    }
    v3 = a1;
  }
  else
  {
    v14 = PopHeteroSystem;
    v2 = PpmHeteroCapability;
    v4 = 0;
    v13 = PopHeteroSystem != 0;
    v30 = v13;
  }
  if ( v14 == 6 || v14 == 5 && ((PpmHeteroHgsVendor - 1) & 0xFD) == 0 )
  {
    PpmHeteroReevaluateMultiCoreFeatures();
  }
  if ( v3 )
  {
    if ( PpmHeteroMultiCoreClassesEnabled )
    {
      if ( (unsigned int)(v14 - 5) > 1 )
      {
        v19 = *(void **)(v2 + 24);
        v20 = 2LL * *(unsigned int *)(v2 + 4);
        if ( !RtlIsZeroMemory(v19, v20) )
        {
          v4 = 1;
          memset_0(v19, 0, v20);
        }
      }
    }
  }
  PpmHeteroComputeMinRelativePerformane();
  v21 = PopConfigureHeteroPolicies(v14, a1, PpmMaxCoreClasses - 1);
  if ( (unsigned __int8)v4 | a2 || v14 && v21 || PpmPerfQosSupportedAndAllowed != v7 )
  {
    if ( (unsigned int)Feature_WpsInitTableCollection__private_IsEnabledDeviceUsageNoInline() && v14 )
    {
      PpmHeteroPopulateRelativeCapability((unsigned int *)v2);
    }
    KeConfigureHeteroProcessors(v2, v31, &v30);
    v13 = v30;
  }
  if ( v13 )
  {
    PopHeteroSystem = v14;
    if ( v2 != PpmHeteroCapability )
    {
      PopHeteroCapabilityDeepCopy(PpmHeteroCapability, (int *)v2);
    }
    if ( v7 )
    {
      PpmIdleEnableIdleDurationExpirationTimeout();
    }
    goto LABEL_69;
  }
  v22 = PpmHeteroCapability;
  PopHeteroSystem = 0;
  v23 = *(_DWORD *)(PpmHeteroCapability + 4);
  v24 = *(_DWORD *)PpmHeteroCapability;
  memset_0((void *)(PpmHeteroCapability + 48), 0, 4LL * *(_DWORD *)PpmHeteroCapability * v23);
  memset_0(*(void **)(v22 + 24), 0, 2LL * v23);
  memset_0(*(void **)(v22 + 16), 0, v24);
  if ( v5 )
  {
LABEL_69:
    PpmPerfQosSupportedAndConfigured = 1;
  }
  if ( ((PopHeteroSystem - 1) & 0xFFFFFFFA) != 0 )
  {
    PpmHeteroPolicy = 0;
    v25 = 0;
  }
  else
  {
    v25 = PpmHeteroDesiredPolicy;
    PpmHeteroPolicy = PpmHeteroDesiredPolicy;
  }
  if ( a1 && KiIntPartInitialized )
  {
    if ( *(_BYTE *)KiInterruptEfficiencyClassGroup <= 1u )
    {
      v26 = 0;
    }
    else
    {
      v26 = 1;
      if ( KeGetCurrentPrcb()->CpuVendor == 2 )
      {
        v26 = 3 - (v25 != 0);
      }
    }
    KiIntPartProcessorPriority = v26;
  }
  if ( PpmPerfArtificialDomainSetting == -1 )
  {
    PpmPerfArtificialDomainEnabled = PopHeteroSystem != 0;
  }
  PpmHeteroHgsParkingEnabled = PpmHeteroGetHgsPlusParkingEnablementStatus();
  PpmEventHeteroConfigUpdate();
  PpmEventHeteroPolicy(0);
  PpmEventTraceHeteroSets(1);
  PpmPerfQosSupportedAndAllowed = v7;
  return v4;
}
