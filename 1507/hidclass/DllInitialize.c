/*
 * XREFs of DllInitialize @ 0x1C00224F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x1C0028000 (__security_init_cookie.c)
 */

__int64 DllInitialize()
{
  _security_init_cookie();
  WPP_MAIN_CB.Queue.ListEntry.Blink = &WPP_MAIN_CB.Queue.ListEntry;
  WPP_MAIN_CB.Queue.ListEntry.Flink = &WPP_MAIN_CB.Queue.ListEntry;
  WPP_MAIN_CB.Queue.Wcb.DeviceRoutine = 0LL;
  WPP_MAIN_CB.Queue.Wcb.WaitQueueEntry.SortKey = 1;
  LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceContext) = 0;
  KeInitializeEvent((PRKEVENT)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters, SynchronizationEvent, 0);
  _InterlockedExchange((volatile __int32 *)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0);
  KeInitializeSpinLock(&allFdoExtensionsSpinLock);
  return 0LL;
}
