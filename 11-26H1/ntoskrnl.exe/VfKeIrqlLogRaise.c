/*
 * XREFs of VfKeIrqlLogRaise
 * Callers:
 *     ViIrqlExAcquireFastMutex_Exit
 *     ViIrqlExTryToAcquireFastMutex_Exit
 *     ViKeIrqlLogAndTrimMemory
 * Callees:
 *     VfKeIrqlTransitionReserveLogEntry
 *     ViKeIrqlLogCommon
 */

char *__fastcall VfKeIrqlLogRaise(char a1, char a2)
{
  char *v3; // rbx

  if ( !ViIrqlTrimAndLog )
  {
    return 0LL;
  }
  v3 = VfKeIrqlTransitionReserveLogEntry(a1, a2);
  ViKeIrqlLogCommon((__int64)v3, 2u);
  return v3;
}
