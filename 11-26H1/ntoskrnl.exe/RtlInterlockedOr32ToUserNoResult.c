/*
 * XREFs of RtlInterlockedOr32ToUserNoResult
 * Callers:
 *     PspApplyWorkingSetLimitsToProcess
 *     PspTrySetProcessPebThrottlingFlags
 * Callees:
 *     ExRaiseDatatypeMisalignment
 */

volatile signed __int32 *__fastcall RtlInterlockedOr32ToUserNoResult(volatile signed __int32 *a1, unsigned int a2)
{
  volatile signed __int32 *result; // rax

  if ( ((unsigned __int8)a1 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  result = a1 + 1;
  if ( (unsigned __int64)(a1 + 1) > 0x7FFFFFFF0000LL || result <= a1 )
  {
    result = (volatile signed __int32 *)MEMORY[0x7FFFFFFF0000];
  }
  _InterlockedOr(a1, a2);
  return result;
}
