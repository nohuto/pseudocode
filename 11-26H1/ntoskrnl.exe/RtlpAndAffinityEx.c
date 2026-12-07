/*
 * XREFs of ?RtlpAndAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 * Callers:
 *     ?KiForceIdleUpdateSchedulerParkState@@YAXE@Z
 *     HalSendNMI
 *     KeAndAffinityEx
 *     KeUpdateProcessorRestrictions
 *     KiSetLegacyAffinityThread
 *     PpmEventTraceSoftCoreParkingSelection
 *     PpmHeteroDistributeUtility
 *     PpmHeteroUpdateHgsConfiguration
 *     PpmParkApplyMixedTopologyPolicy
 *     PpmParkDetectTopologyLevelInfo
 *     PpmParkFindSpecificTopologyMask
 *     PpmParkRegisterParking
 *     PpmParkReportParkedCores
 *     PspSetEffectiveJobLimits
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpAndAffinityEx(
        struct _KAFFINITY_EX *a1,
        struct _KAFFINITY_EX *a2,
        struct _KAFFINITY_EX *a3,
        unsigned __int16 a4)
{
  unsigned __int16 Count; // r10
  unsigned int v6; // edi
  unsigned __int16 v7; // cx
  bool v8; // zf
  __int64 v9; // rdx

  a3->Size = a4;
  Count = a1->Count;
  v6 = 0;
  if ( a1->Count >= a2->Count )
  {
    Count = a2->Count;
  }
  a3->Count = Count;
  if ( Count > a4 )
  {
    a3->Count = a4;
  }
  else
  {
    a4 = Count;
  }
  v7 = 0;
  if ( a4 )
  {
    do
    {
      v8 = (a2->Bitmap[v7] & a1->Bitmap[v7]) == 0;
      a3->Bitmap[v7] = a2->Bitmap[v7] & a1->Bitmap[v7];
      if ( !v8 )
      {
        v6 = 1;
      }
      ++v7;
    }
    while ( v7 < a3->Count );
  }
  for ( a3->Reserved = 0; v7 < a3->Size; a3->Bitmap[v9] = 0LL )
  {
    v9 = v7++;
  }
  return v6;
}
