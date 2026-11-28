/*
 * XREFs of EQoSpDecrementNotificationWorkItemReference @ 0x1C014F334
 * Callers:
 *     EQoSpIncrementPolicyEpoch @ 0x1C00AF3DC (EQoSpIncrementPolicyEpoch.c)
 *     EQoSpNotifyPolicyChangedWorkItemRoutine @ 0x1C014F7C0 (EQoSpNotifyPolicyChangedWorkItemRoutine.c)
 * Callees:
 *     <none>
 */

LONG EQoSpDecrementNotificationWorkItemReference()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&EQoSpNotificationWorkItemReference, 0xFFFFFFFE) - 2;
  if ( result == 1 )
    return KeSetEvent(EQoSpNotificationWorkItemShutdownEvent, 0, 0);
  return result;
}
