/*
 * XREFs of PspRequestProcessExecutionStateLegacy
 * Callers:
 *     PspApplyJobChainLimitsToProcess
 *     PspRemoveProcessFromJobChain
 *     PspSetProcessFreezeStateCallback
 *     PsSwapProcessWorkingSet
 * Callees:
 *     <none>
 */

__int64 __fastcall PspRequestProcessExecutionStateLegacy(__int64 a1, char a2, char a3)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 1532);
  if ( (result & 1) != 0 && (a3 & 1) == 0 )
  {
    a2 &= ~2u;
  }
  *(_BYTE *)(a1 + 2042) = a2;
  return result;
}
