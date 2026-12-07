/*
 * XREFs of PopBuildDeviceNotifyList
 * Callers:
 *     PoInitializeBroadcast
 *     PopGracefulShutdown
 * Callees:
 *     IoBuildPoDeviceNotifyList
 *     KeCancelTimer
 *     KeInitializeDpc
 *     KeInitializeEvent
 *     KeInitializeTimer
 *     KeWaitForSingleObject
 *     KiSetTimerEx
 *     memset_0
 *     PopDiagTraceEventNoPayload
 */

void __fastcall PopBuildDeviceNotifyList(char *a1, int a2)
{
  _KEVENT Event; // [rsp+30h] [rbp-69h] BYREF
  _KDPC Dpc; // [rsp+50h] [rbp-49h] BYREF
  _KTIMER Timer; // [rsp+90h] [rbp-9h] BYREF

  memset(&Dpc, 0, 60);
  memset(&Event, 0, sizeof(Event));
  memset_0(&Timer, 0, sizeof(Timer));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  KeInitializeTimer(&Timer);
  KeInitializeDpc(&Dpc, PopBuildDeviceNotifyListWatchdog, &Event);
  if ( (a2 & 4) == 0 && (_DWORD)PopWatchdogSleepTimeout )
  {
    KiSetTimerEx((unsigned __int64)&Timer, -10000000LL * (int)PopWatchdogSleepTimeout, 0, 0, (__int64)&Dpc);
  }
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_BUILDNOTIFYLIST);
  IoBuildPoDeviceNotifyList(a1, a2);
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_BUILDNOTIFYLIST_END);
  if ( (a2 & 4) == 0 && (_DWORD)PopWatchdogSleepTimeout && !KeCancelTimer(&Timer) )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  }
}
