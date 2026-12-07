/*
 * XREFs of PpmParkBuildTopologyCandidates
 * Callers:
 *     PpmParkComputeUnparkMask
 * Callees:
 *     ?RtlpAndAffinityExNoResult@@YAKPEAU_KAFFINITY_EX@@0@Z
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     RtlAndAffinityEx
 */

__int64 __fastcall PpmParkBuildTopologyCandidates(
        struct _KAFFINITY_EX *a1,
        struct _KAFFINITY_EX *a2,
        struct _KAFFINITY_EX *a3)
{
  if ( !(unsigned int)RtlpAndAffinityExNoResult(a1, a2) )
  {
    RtlpCopyAffinityEx(a1, a1->Size, a3);
  }
  return RtlAndAffinityEx(&a1->Count, &a2->Count, (__int64)a1);
}
