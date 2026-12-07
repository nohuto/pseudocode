/*
 * XREFs of PspInitializeProcessExecutionState
 * Callers:
 *     PspComputeExecutionState
 *     PspRemoveProcessFromJobChain
 *     PsSwapProcessWorkingSet
 * Callees:
 *     <none>
 */

__int64 __fastcall PspInitializeProcessExecutionState(_BYTE *a1)
{
  __int64 result; // rax

  result = 0LL;
  *a1 = 0;
  return result;
}
