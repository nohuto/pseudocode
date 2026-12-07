/*
 * XREFs of HalpBlkWdWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     HalpBlkWdFatalExceptionCheck
 */

__int64 HalpBlkWdWorkerRoutine()
{
  unsigned int i; // ebx

  for ( i = 0; i < (unsigned int)HalpBlkNumberProcessors; ++i )
  {
    HalpBlkWdFatalExceptionCheck(i);
  }
  return (unsigned int)_InterlockedExchange(&HalpBlkWdPollingInProgress, 0);
}
