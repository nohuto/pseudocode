/*
 * XREFs of RtlSubtractAffinityEx
 * Callers:
 *     HalpRemoveProfileSourceFromList
 *     KeCpuPartitionMoveCpus
 *     KeSubtractAffinityEx2
 *     KeUpdateProcessorRestrictions
 *     KiIpiSendRequest
 *     KiStartProfileTarget
 *     KiStopProfileTarget
 *     PpmHeteroComputeMultiClassUnparkCount
 *     PpmHeteroDistributeUtility
 *     PpmHeteroHgsDetectContainmentPresence
 *     PpmHeteroUpdateHgsConfiguration
 *     PpmIdleSelectStates
 *     PpmParkCalculateCoreParkingMask
 *     PpmParkComputeUnparkMask
 *     PpmParkDetectTopologyLevelInfo
 *     PpmParkFindSpecificTopologyMask
 *     PpmParkReportParkedCores
 *     PpmParkReportUnparkedCores
 *     RtlUpdateSwapReference
 * Callees:
 *     ?RtlpSubtractAffinityExNoResult@@YAKPEAU_KAFFINITY_EX@@0@Z
 */

__int64 __fastcall RtlSubtractAffinityEx(struct _KAFFINITY_EX *a1, struct _KAFFINITY_EX *a2, __int64 a3)
{
  unsigned __int16 Count; // r9
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // cx
  unsigned __int16 v8; // r11
  unsigned int v9; // r10d
  unsigned __int16 i; // dx
  bool v11; // zf
  __int64 v12; // rcx
  unsigned __int64 v14; // rcx

  if ( !a3 )
  {
    return RtlpSubtractAffinityExNoResult(a1, a2);
  }
  Count = a1->Count;
  v6 = a2->Count;
  v7 = Count;
  v8 = *(_WORD *)(a3 + 2);
  *(_WORD *)a3 = Count;
  if ( Count >= v6 )
  {
    v7 = v6;
  }
  v9 = 0;
  if ( Count > v8 )
  {
    *(_WORD *)a3 = v8;
  }
  if ( v7 <= v8 )
  {
    v8 = v7;
  }
  for ( i = 0; i < v8; ++i )
  {
    v11 = (a1->Bitmap[i] & ~a2->Bitmap[i]) == 0;
    *(_QWORD *)(a3 + 8LL * i + 8) = a1->Bitmap[i] & ~a2->Bitmap[i];
    if ( !v11 )
    {
      v9 = 1;
    }
  }
  while ( i < *(_WORD *)a3 )
  {
    v14 = a1->Bitmap[i];
    *(_QWORD *)(a3 + 8LL * i + 8) = v14;
    if ( v14 )
    {
      v9 = 1;
    }
    ++i;
  }
  *(_DWORD *)(a3 + 4) = 0;
  while ( i < *(_WORD *)(a3 + 2) )
  {
    v12 = i++;
    *(_QWORD *)(a3 + 8 * v12 + 8) = 0LL;
  }
  return v9;
}
