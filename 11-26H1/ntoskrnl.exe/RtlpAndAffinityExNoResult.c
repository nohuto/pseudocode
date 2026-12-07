/*
 * XREFs of ?RtlpAndAffinityExNoResult@@YAKPEAU_KAFFINITY_EX@@0@Z
 * Callers:
 *     KeAndAffinityEx
 *     KeAndAffinityEx2
 *     KeQueryLogicalProcessorRelationship
 *     KiCpuPartitionCheckAffinitization
 *     KiTryPopulateLogicalProcessorInformation
 *     PpmIdleUpdateProcessorLatencyLimit
 *     PpmParkApplyMixedTopologyPolicy
 *     PpmParkBuildTopologyCandidates
 *     PpmParkComputeUnparkMask
 *     PpmParkEvaluateRestriction
 *     PpmParkFindSpecificTopologyMask
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpAndAffinityExNoResult(struct _KAFFINITY_EX *a1, struct _KAFFINITY_EX *a2)
{
  unsigned __int16 Count; // r9
  unsigned __int16 i; // r8

  Count = a1->Count;
  if ( a1->Count >= a2->Count )
  {
    Count = a2->Count;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= Count )
    {
      return 0LL;
    }
    if ( (a1->Bitmap[i] & a2->Bitmap[i]) != 0 )
    {
      break;
    }
  }
  return 1LL;
}
