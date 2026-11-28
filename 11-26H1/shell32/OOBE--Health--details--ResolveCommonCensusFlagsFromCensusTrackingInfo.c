/*
 * XREFs of OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo @ 0x18050CF68
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x18050CB28 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo(_BYTE *a1)
{
  __int64 result; // rax

  result = *a1 != 0;
  if ( a1[1] )
    result |= 4uLL;
  if ( a1[2] )
    result |= 8uLL;
  if ( a1[3] )
    result |= 0x10uLL;
  if ( a1[4] )
    result |= 0x20uLL;
  if ( a1[5] )
    result |= 0x40uLL;
  if ( a1[6] )
    result |= 0x80uLL;
  if ( a1[7] )
    result |= 0x100uLL;
  if ( a1[8] )
    result |= 0x200uLL;
  if ( a1[9] )
    result |= 2uLL;
  if ( a1[10] )
    result |= 0x400uLL;
  if ( a1[11] )
    return result | 0x800;
  return result;
}
