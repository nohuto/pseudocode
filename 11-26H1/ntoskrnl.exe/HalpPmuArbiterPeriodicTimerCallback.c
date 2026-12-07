/*
 * XREFs of HalpPmuArbiterPeriodicTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void __fastcall HalpPmuArbiterPeriodicTimerCallback(PEX_TIMER Timer, PVOID Context)
{
  if ( !_InterlockedExchange(&dword_140FBD498, 1) )
  {
    ExQueueWorkItem(&stru_140FBD478, DelayedWorkQueue);
  }
}
