/*
 * XREFs of IopMemInitialize
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     ArbAddInaccessibleAllocationRange
 *     ArbAddMmConfigRangeAsBootReserved
 *     ArbInitializeArbiterInstance
 *     RtlAddRange
 */

int __fastcall IopMemInitialize(__int64 a1, __int64 a2)
{
  int result; // eax
  int v3; // [rsp+20h] [rbp-28h]

  qword_140F85278 = (__int64)&IopGenericUnpackRequirement;
  qword_140F85280 = (__int64)IopGenericPackResource;
  qword_140F85288 = (__int64)IopGenericUnpackResource;
  qword_140F85290 = (__int64)IopGenericScoreRequirement;
  qword_140F852F8 = (__int64)IopMemFindSuitableRange;
  qword_140F852C8 = (__int64)IopMemQueryConflict;
  result = ArbInitializeArbiterInstance(
             (__int64)&IopRootMemArbiter,
             a2,
             3,
             (__int64)L"RootMemory",
             v3,
             (__int64)IopGenericTranslateOrdering);
  if ( result >= 0 )
  {
    result = RtlAddRange(qword_140F85228, 0LL, 0xFFFuLL, 0, 0, 0LL, 0LL);
    if ( result >= 0 )
    {
      result = ArbAddInaccessibleAllocationRange((__int64)&IopRootMemArbiter, qword_140F85228);
      if ( result >= 0 )
      {
        return ArbAddMmConfigRangeAsBootReserved((__int64)&IopRootMemArbiter, qword_140F85228);
      }
    }
  }
  return result;
}
