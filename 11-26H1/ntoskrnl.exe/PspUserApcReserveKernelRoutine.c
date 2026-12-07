/*
 * XREFs of PspUserApcReserveKernelRoutine
 * Callers:
 *     <none>
 * Callees:
 *     PspUserApcReserveRundownRoutine
 */

LONG_PTR __fastcall PspUserApcReserveKernelRoutine(__int64 a1)
{
  return PspUserApcReserveRundownRoutine(a1);
}
