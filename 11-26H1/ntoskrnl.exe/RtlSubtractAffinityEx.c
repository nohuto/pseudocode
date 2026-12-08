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

__int64 __fastcall RtlSubtractAffinityEx(struct _KAFFINITY_EX *a1, struct _KAFFINITY_EX *a2, struct _KAFFINITY_EX *a3)
{
  unsigned __int16 Count; // r9
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // cx
  unsigned __int16 Size; // r11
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
  Size = a3->Size;
  a3->Count = Count;
  if ( Count >= v6 )
  {
    v7 = v6;
  }
  v9 = 0;
  if ( Count > Size )
  {
    a3->Count = Size;
  }
  if ( v7 <= Size )
  {
    Size = v7;
  }
  for ( i = 0; i < Size; ++i )
  {
    v11 = (a1->Bitmap[i] & ~a2->Bitmap[i]) == 0;
    a3->Bitmap[i] = a1->Bitmap[i] & ~a2->Bitmap[i];
    if ( !v11 )
    {
      v9 = 1;
    }
  }
  while ( i < a3->Count )
  {
    v14 = a1->Bitmap[i];
    a3->Bitmap[i] = v14;
    if ( v14 )
    {
      v9 = 1;
    }
    ++i;
  }
  a3->Reserved = 0;
  while ( i < a3->Size )
  {
    v12 = i++;
    a3->Bitmap[v12] = 0LL;
  }
  return v9;
}
