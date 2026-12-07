/*
 * XREFs of PopFxResidentTimeoutDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItemEx
 *     PopFxArmResidentTimer
 */

void PopFxResidentTimeoutDpcRoutine()
{
  if ( !ExQueueWorkItemEx(&PopFxResidentWorkItem, 1u, 0xFFFFFFFF) )
  {
    PopFxArmResidentTimer(1);
  }
}
