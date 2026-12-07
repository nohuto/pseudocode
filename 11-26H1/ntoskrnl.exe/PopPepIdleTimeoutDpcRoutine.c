/*
 * XREFs of PopPepIdleTimeoutDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItemEx
 *     PopPepArmIdleTimer
 */

void PopPepIdleTimeoutDpcRoutine()
{
  if ( !ExQueueWorkItemEx(&PopPepIdleWorkItem, 1u, 0xFFFFFFFF) )
  {
    PopPepArmIdleTimer(1);
  }
}
