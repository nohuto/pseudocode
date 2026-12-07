/*
 * XREFs of KeReadStateSemaphore
 * Callers:
 *     KiTpBuildExcludedKernelTracepointBitmap
 *     SymCryptCrtGenerateForTwoCoprimes
 *     SymCryptCrtSolve
 *     SymCryptIntExtendedGcd
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall KeReadStateSemaphore(PKTIMER Timer)
{
  return Timer->Header.SignalState;
}
