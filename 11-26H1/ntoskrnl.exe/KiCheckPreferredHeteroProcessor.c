/*
 * XREFs of KiCheckPreferredHeteroProcessor
 * Callers:
 *     KeUpdateThreadTag
 *     KiQuantumEnd
 *     KiSendHeteroRescheduleIntRequestHelper
 *     KiUpdateRunTime
 * Callees:
 *     __security_check_cookie
 *     Feature_HeteroRescheduleFixes__private_IsEnabledNoReportingNoInline
 *     KiFindBiasedProcessorIndex
 *     KiGenerateHeteroSets
 *     KiGetProcessorClassForPolicy
 *     KiHeteroComputeThreadWorkloadProperties
 *     KiHeteroScanQueueForPreemptionSwapTarget
 *     KiIsQosGroupingActive
 *     KiIsQosGroupingClass
 *     memset_0
 *     RtlCopyVolatileMemory
 */

_BOOL8 __fastcall KiCheckPreferredHeteroProcessor(__int64 a1, struct _KPRCB *a2, int a3)
{
  __int64 v5; // r12
  struct _KPRCB *CurrentPrcb; // r14
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rdi
  _WORD *v8; // rdx
  __int64 Group; // rax
  __int64 v10; // rdx
  __int64 v11; // rbx
  unsigned __int64 IdleNonParkedCpuSet; // rax
  unsigned __int64 v13; // rbx
  __int64 v14; // r14
  unsigned __int64 v15; // r15
  unsigned __int64 IdleSmtSet; // rdx
  unsigned __int64 v17; // r12
  __int64 v18; // r8
  unsigned __int8 i; // dl
  unsigned __int64 v20; // r14
  unsigned __int8 ProcessorClassForPolicy; // bl
  int v22; // r10d
  unsigned __int64 v24; // rbx
  __int64 BiasedProcessorIndex; // rcx
  __int64 v26; // rdi
  int v27; // ecx
  unsigned __int64 v28; // rdx
  __int64 v29; // r11
  unsigned __int64 v30; // rdx
  unsigned __int8 j; // cl
  _OWORD v32[2]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v33; // [rsp+50h] [rbp-49h]
  __int128 v34; // [rsp+58h] [rbp-41h] BYREF
  __int64 v35; // [rsp+68h] [rbp-31h]
  _BYTE Destination[64]; // [rsp+70h] [rbp-29h] BYREF

  v33 = a1;
  v35 = 0LL;
  v5 = a1;
  memset(v32, 0, 25);
  v34 = 0LL;
  memset_0(Destination, 0, sizeof(Destination));
  CurrentPrcb = KeGetCurrentPrcb();
  if ( !KeHeteroSystem )
  {
    return 0LL;
  }
  KiHeteroComputeThreadWorkloadProperties(v5, (__int64)v32);
  SchedulerSubNode = a2->SchedulerSubNode;
  v8 = *(_WORD **)(v5 + 576);
  Group = SchedulerSubNode->Affinity.Group;
  v10 = (unsigned __int16)Group >= *v8 ? 0LL : *(_QWORD *)&v8[4 * Group + 4];
  if ( (v10 & SchedulerSubNode->Affinity.Mask) == 0 )
  {
    return 0LL;
  }
  KiGenerateHeteroSets((__int64)a2->SchedulerSubNode, v10, v32[1], SDWORD1(v32[0]), SDWORD2(v32[0]), (__int64 *)&v34);
  v11 = v35;
  if ( (v35 & a2->GroupSetMember) == 0 )
  {
    return 1LL;
  }
  if ( (unsigned int)Feature_HeteroRescheduleFixes__private_IsEnabledNoReportingNoInline() )
  {
    IdleNonParkedCpuSet = a3
                        ? SchedulerSubNode->IdleNonParkedCpuSet
                        : SchedulerSubNode->IdleNonParkedCpuSet & CurrentPrcb->GroupSetMember;
  }
  else
  {
    IdleNonParkedCpuSet = SchedulerSubNode->IdleNonParkedCpuSet;
  }
  v13 = IdleNonParkedCpuSet & v11;
  if ( KiIsQosGroupingActive()
    && KiIsQosGroupingClass(SDWORD1(v32[0]))
    && KeHeteroSystemQos
    && (SchedulerSubNode->PpmQosGroupingSets.SmtSet & v13) != 0
    && (SchedulerSubNode->PpmQosGroupingSets.SmtSet & a2->GroupSetMember) == 0 )
  {
    return 1LL;
  }
  v14 = v34;
  if ( ((unsigned __int64)v34 & a2->GroupSetMember) != 0 )
  {
    return 0LL;
  }
  if ( (unsigned int)Feature_HeteroRescheduleFixes__private_IsEnabledNoReportingNoInline() || a3 )
  {
    v15 = a2->GroupSetMember | SchedulerSubNode->IdleCpuSet;
    IdleSmtSet = SchedulerSubNode->IdleSmtSet;
    if ( (v15 & a2->CoreProcessorSet) == a2->CoreProcessorSet || (IdleSmtSet & v13) != 0 )
    {
      v13 &= IdleSmtSet;
    }
    if ( (*(_BYTE *)&SchedulerSubNode->Flags & 4) != 0 )
    {
      v17 = v13 & a2->GroupModuleProcessorSet;
      RtlCopyVolatileMemory(Destination, &SchedulerSubNode->ModuleShareCounts, 0x40uLL);
      v18 = 0LL;
      for ( i = 0; i < 0x40u; ++i )
      {
        if ( _bittest64((const __int64 *)&v13, i) && Destination[i] < Destination[a2->GroupIndex] )
        {
          v18 |= 1LL << i;
        }
      }
      v13 = v17 | v18;
      v5 = v33;
    }
    if ( (v14 & v13) != 0 )
    {
      return 1LL;
    }
    if ( !(unsigned int)Feature_HeteroRescheduleFixes__private_IsEnabledNoReportingNoInline() || a3 )
    {
      v20 = v13 & *((_QWORD *)&v34 + 1) & ~v14;
      ProcessorClassForPolicy = KiGetProcessorClassForPolicy((__int64)a2, SHIDWORD(v32[0]), v32[1]);
      while ( v20 )
      {
        v27 = SchedulerSubNode->Affinity.Group << 6;
        _BitScanReverse64(&v28, v20);
        LODWORD(v33) = 0;
        if ( (unsigned __int8)KiGetProcessorClassForPolicy(
                                KiProcessorBlock[*((unsigned int *)qword_140F27D28 + (unsigned int)(v28 + v27))],
                                v22,
                                v32[1]) > ProcessorClassForPolicy )
        {
          return 1LL;
        }
        v20 &= ~*(_QWORD *)(v29 + 200);
      }
      if ( *(_QWORD *)((char *)v32 + 4) == 0x100000000LL
        && (unsigned int)(v22 - 1) <= 1
        && !DWORD1(v32[1])
        && !a2->ReadySummary
        && !a2->SharedReadyQueue->ReadySummary )
      {
        v24 = *((_QWORD *)&v34 + 1) & SchedulerSubNode->NonParkedSet & ~v15;
        if ( (*(_BYTE *)&SchedulerSubNode->Flags & 2) != 0 && (v15 & a2->CoreProcessorSet) == a2->CoreProcessorSet )
        {
          RtlCopyVolatileMemory(Destination, &SchedulerSubNode->CoreShareCounts, 0x40uLL);
          v30 = 0LL;
          for ( j = 0; j < 0x40u; ++j )
          {
            if ( _bittest64((const __int64 *)&v24, j) && Destination[j] == 1 )
            {
              v30 |= 1LL << j;
            }
          }
          v24 = v30;
        }
        if ( v24 )
        {
          BiasedProcessorIndex = *(unsigned int *)(v5 + 588);
          v26 = KiProcessorBlock[BiasedProcessorIndex];
          if ( (v24 & *(_QWORD *)(v26 + 36608)) == 0 )
          {
            BiasedProcessorIndex = (unsigned int)KiFindBiasedProcessorIndex(
                                                   *(unsigned __int8 *)(v26 + 208),
                                                   *(unsigned __int8 *)(v26 + 209),
                                                   v24);
          }
          if ( KiHeteroScanQueueForPreemptionSwapTarget(
                 *(_QWORD *)(KiProcessorBlock[BiasedProcessorIndex] + 36616),
                 v26,
                 (__int64)a2,
                 v24,
                 (__int64)v32) )
          {
            return 1LL;
          }
        }
      }
    }
    return 0LL;
  }
  return (v14 & KeGetCurrentPrcb()->GroupSetMember) != 0;
}
