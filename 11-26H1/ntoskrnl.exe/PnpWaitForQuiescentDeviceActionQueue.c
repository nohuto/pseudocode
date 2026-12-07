/*
 * XREFs of PnpWaitForQuiescentDeviceActionQueue
 * Callers:
 *     PipKsrDeferredHardwareInit
 * Callees:
 *     KeInitializeEvent
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     PnpRequestDeviceAction
 */

__int64 PnpWaitForQuiescentDeviceActionQueue()
{
  int v0; // ebx
  __int64 result; // rax
  _KEVENT Event; // [rsp+40h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  while ( 1 )
  {
    v0 = PnpActionRequestCount;
    PnpRequestDeviceAction(0LL, 29, 0, 0LL, (__int64)&Event, 0LL, 0LL);
    if ( KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL) >= 0 )
    {
      result = (unsigned int)PnpActionRequestCount;
      if ( v0 == PnpActionRequestCount )
      {
        break;
      }
    }
    KeResetEvent(&Event);
  }
  return result;
}
