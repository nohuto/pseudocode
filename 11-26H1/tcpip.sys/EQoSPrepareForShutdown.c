/*
 * XREFs of EQoSPrepareForShutdown
 * Callers:
 *     EQoSStopModules
 * Callees:
 *     <none>
 */

NTSTATUS EQoSPrepareForShutdown()
{
  _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  EQoSpNotificationWorkItemShutdownEvent = &Event;
  if ( _InterlockedDecrement(&EQoSpNotificationWorkItemReference) == 1 )
  {
    KeSetEvent(&Event, 0, 0);
  }
  return KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
}
