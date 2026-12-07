/*
 * XREFs of KeConfigureHeteroProcessors
 * Callers:
 *     PopInitializeHeteroProcessors
 * Callees:
 *     Feature_GlpiRelativePerformanceEfficiency__private_IsEnabledDeviceUsageNoInline
 *     KeEnumerateNextSchedulerSubNodeInSystem
 *     KeInitializeSystemSubNodeEnumerationContext
 *     KiComputeHeteroConfig
 *     KiConfigureCpuSetSchedulingInformation
 *     KiGetNumberOfActiveSubNodes
 *     KiInstallSubNodeHeteroSets
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiTraceLogHeteroRundown
 *     KiUpdateHgsScores
 *     KiUpdateProcessorClasses
 *     KiUpdateRelativePerfEfficiencyValues
 */

__int64 __fastcall KeConfigureHeteroProcessors(__int64 a1, int a2, _DWORD *a3)
{
  unsigned __int8 CurrentIrql; // r14
  unsigned int v5; // ebx
  int v6; // esi
  int v7; // ebp
  int v8; // edi
  __int64 v9; // rdx
  int v10; // r15d
  int v11; // eax
  int v12; // esi
  __int64 v13; // rdi
  __int128 v15; // [rsp+20h] [rbp-48h] BYREF
  __int64 v16; // [rsp+30h] [rbp-38h]
  __int64 v17; // [rsp+80h] [rbp+18h] BYREF

  v17 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  KiComputeHeteroConfig(a1, a2);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  KiUpdateProcessorClasses();
  KiUpdateHgsScores();
  if ( (unsigned int)Feature_GlpiRelativePerformanceEfficiency__private_IsEnabledDeviceUsageNoInline() )
  {
    KiUpdateRelativePerfEfficiencyValues();
  }
  KiGetNumberOfActiveSubNodes();
  v5 = 1;
  if ( *(_DWORD *)(KiHeteroConfig + 12) )
  {
    v6 = 1;
    v7 = 1;
LABEL_11:
    v8 = 1;
    goto LABEL_12;
  }
  v8 = 0;
  v6 = 0;
  v7 = 0;
  if ( *(_DWORD *)(KiHeteroConfig + 16) )
  {
    v7 = *(_DWORD *)(KiHeteroConfig + 8);
    goto LABEL_11;
  }
LABEL_12:
  KeInitializeSystemSubNodeEnumerationContext((__int64)&v15, 0);
  while ( !(unsigned int)KeEnumerateNextSchedulerSubNodeInSystem((__int64)&v15, &v17) )
  {
    KiInstallSubNodeHeteroSets(v17, v8, KiHeteroConfig + 32, *(_DWORD *)(KiHeteroConfig + 24));
  }
  v10 = KeHeteroSystem;
  KeHeteroSystem = v8;
  KeHeteroSystemVirtual = v6;
  KeHeteroSystemQos = v7;
  KiEfficiencyClassSystem = *(_DWORD *)(KiHeteroConfig + 20);
  if ( KiIrqlFlags )
  {
    LOBYTE(v9) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
  }
  __writecr8(CurrentIrql);
  KiTraceLogHeteroRundown((__int64)&dword_140E06F80);
  v11 = KeHeteroSystem;
  v12 = KiDefaultHeteroCpuPolicy;
  *a3 = KeHeteroSystem;
  v13 = 0LL;
  for ( KiDefaultHeteroCpuPolicy = v11 != 0 ? KiDesiredHeteroCpuPolicy : 0;
        (unsigned int)v13 < (unsigned int)KeNumberProcessors_0;
        v13 = (unsigned int)(v13 + 1) )
  {
    KiConfigureCpuSetSchedulingInformation(KiProcessorBlock[v13]);
  }
  if ( v12 == KiDefaultHeteroCpuPolicy && v10 == KeHeteroSystem )
  {
    return 0;
  }
  return v5;
}
