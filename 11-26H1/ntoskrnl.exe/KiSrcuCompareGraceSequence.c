/*
 * XREFs of KiSrcuCompareGraceSequence
 * Callers:
 *     KiRcuFlushCompleted
 *     KiRcuRebalance
 *     KiRcuReportQuiescentState
 *     KiSrcuFlushCompleted
 *     KiSrcuRebalance
 *     KiSrcuReportQuiescent
 * Callees:
 *     <none>
 */

__int64 __fastcall KiSrcuCompareGraceSequence(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = a1 - a2;
  if ( !v2 )
  {
    return 0LL;
  }
  result = 0xFFFFFFFFLL;
  if ( v2 > 0 )
  {
    return 1LL;
  }
  return result;
}
