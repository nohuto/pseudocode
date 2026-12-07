/*
 * XREFs of PspRequestProcessExecutionState
 * Callers:
 *     PspApplyJobChainLimitsToProcess
 *     PspRemoveProcessFromJobChain
 *     PspSetProcessFreezeStateCallback
 *     PsSwapProcessWorkingSet
 * Callees:
 *     <none>
 */

signed __int8 __fastcall PspRequestProcessExecutionState(__int64 a1, char a2, int a3, char a4)
{
  char v4; // r9
  volatile signed __int8 *v5; // r10
  signed __int8 result; // al
  volatile signed __int8 v7; // tt
  signed __int8 v8; // cl

  v4 = ~a4;
  v5 = (volatile signed __int8 *)(a1 + (a3 != 0) + 2042LL);
  v7 = *v5;
  result = _InterlockedCompareExchange8(v5, a2 | *v5 & v4, *v5);
  if ( v7 != result )
  {
    do
    {
      v8 = result;
      result = _InterlockedCompareExchange8(v5, a2 | result & v4, result);
    }
    while ( result != v8 );
  }
  return result;
}
