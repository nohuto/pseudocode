/*
 * XREFs of RtlOrAffinityEx
 * Callers:
 *     ?KiForceIdleUpdateSchedulerParkState@@YAXE@Z
 *     ?SmCompressManagerUpdateTopology@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@@Z
 *     Amd64AddProfileSource
 *     EmonAddProfileSource
 *     KeCpuPartitionMoveCpus
 *     KeQueryLogicalProcessorRelationship
 *     KeUpdateProcessorRestrictions
 *     KiComputeCpuSetAffinity
 *     KiForwardTick
 *     KiQueryCpuPartitionAffinityProcess
 *     KiTryPopulateLogicalProcessorInformation
 *     KiUpdateTime
 *     PpmCheckInitProcessors
 *     PpmEventTraceParkNodeRundown
 *     PpmHeteroComputeMultiClassUnparkCount
 *     PpmHeteroHgsUpdateContainmentConfiguration
 *     PpmParkAggregateTopologyMasks
 *     PpmParkApplyPolicy
 *     PpmParkCalculateCoreParkingMask
 *     PpmParkComputeDiff
 *     PpmParkComputeUnparkMask
 *     PpmPerfApplyProcessorStates
 *     PpmRegisterPerfStates
 *     PpmUpdateProcessorPolicy
 *     PsInitializeBootCpuPartitions
 * Callees:
 *     ?RtlpOrAffinityExNoResult@@YAKPEAU_KAFFINITY_EX@@0@Z
 */

__int64 __fastcall RtlOrAffinityEx(struct _KAFFINITY_EX *a1, struct _KAFFINITY_EX *a2, __int64 a3)
{
  unsigned __int16 Count; // ax
  struct _KAFFINITY_EX *v6; // rbp
  unsigned __int16 v7; // r11
  unsigned __int16 v8; // cx
  unsigned __int16 v9; // r8
  unsigned int v10; // r10d
  unsigned __int16 v11; // si
  unsigned __int16 i; // r8
  bool v13; // zf
  __int64 v14; // rcx
  unsigned __int64 v16; // rcx

  if ( !a3 )
  {
    return RtlpOrAffinityExNoResult(a1, a2);
  }
  Count = a1->Count;
  v6 = a2;
  v7 = *(_WORD *)(a3 + 2);
  v8 = Count;
  v9 = a2->Count;
  if ( Count >= a2->Count )
  {
    v8 = a2->Count;
    v6 = a1;
    v9 = Count;
  }
  v10 = 0;
  *(_WORD *)a3 = v9;
  if ( v9 > v7 )
  {
    *(_WORD *)a3 = v7;
  }
  v11 = v7;
  if ( v8 <= v7 )
  {
    v11 = v8;
  }
  if ( v9 <= v7 )
  {
    v7 = v9;
  }
  for ( i = 0; i < v11; ++i )
  {
    v13 = (a2->Bitmap[i] | a1->Bitmap[i]) == 0;
    *(_QWORD *)(a3 + 8LL * i + 8) = a2->Bitmap[i] | a1->Bitmap[i];
    if ( !v13 )
    {
      v10 = 1;
    }
  }
  while ( i < v7 )
  {
    v16 = v6->Bitmap[i];
    *(_QWORD *)(a3 + 8LL * i + 8) = v16;
    if ( v16 )
    {
      v10 = 1;
    }
    ++i;
  }
  *(_DWORD *)(a3 + 4) = 0;
  while ( i < *(_WORD *)(a3 + 2) )
  {
    v14 = i++;
    *(_QWORD *)(a3 + 8 * v14 + 8) = 0LL;
  }
  return v10;
}
