/*
 * XREFs of IopPortInitialize
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     ArbInitializeArbiterInstance
 */

__int64 __fastcall IopPortInitialize(__int64 a1, __int64 a2)
{
  int v3; // [rsp+20h] [rbp-18h]

  qword_140F85198 = (__int64)IopPortFindSuitableRange;
  qword_140F851A0 = (__int64)IopPortAddAllocation;
  qword_140F851A8 = (__int64)IopPortBacktrackAllocation;
  qword_140F85118 = (__int64)&IopGenericUnpackRequirement;
  qword_140F85120 = (__int64)IopGenericPackResource;
  qword_140F85128 = (__int64)IopGenericUnpackResource;
  qword_140F85130 = (__int64)IopGenericScoreRequirement;
  return ArbInitializeArbiterInstance(
           (__int64)&IopRootPortArbiter,
           a2,
           1,
           (__int64)L"RootPort",
           v3,
           (__int64)IopGenericTranslateOrdering);
}
