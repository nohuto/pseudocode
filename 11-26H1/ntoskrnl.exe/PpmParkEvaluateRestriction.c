/*
 * XREFs of PpmParkEvaluateRestriction
 * Callers:
 *     PpmParkComputeDiff
 * Callees:
 *     ?RtlpAndAffinityExNoResult@@YAKPEAU_KAFFINITY_EX@@0@Z
 *     KeUpdateProcessorRestrictions
 *     PpmEventParkNodeRestriction
 *     PpmEventTraceHeteroSets
 */

void __fastcall PpmParkEvaluateRestriction(__int64 a1)
{
  char v2; // di

  if ( *(_BYTE *)(a1 + 1196)
    || *(_DWORD *)(a1 + 1192) == 3
    && (unsigned int)RtlpAndAffinityExNoResult((struct _KAFFINITY_EX *)(a1 + 16), &PpmPerfChangedCoreParkingMask) )
  {
    v2 = 1;
  }
  else
  {
    v2 = 0;
    if ( !*(_BYTE *)(a1 + 1214) )
    {
      return;
    }
  }
  PpmEventParkNodeRestriction(0, a1);
  if ( v2 )
  {
    if ( KeUpdateProcessorRestrictions(
           *(unsigned __int16 *)(a1 + 4),
           (struct _KAFFINITY_EX *)(a1 + 16),
           *(unsigned __int16 *)(a1 + 1212),
           *(_QWORD *)(a1 + 1216),
           a1 + 1198) )
    {
      PpmEventTraceHeteroSets(2);
    }
    *(_BYTE *)(a1 + 1196) = 0;
  }
}
