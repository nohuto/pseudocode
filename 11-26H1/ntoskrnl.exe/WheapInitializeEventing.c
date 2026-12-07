/*
 * XREFs of WheapInitializeEventing
 * Callers:
 *     WheaInitialize
 * Callees:
 *     EtwRegister
 *     memset_0
 *     RtlpInterlockedPushEntrySList
 *     RtlRaiseStatus
 */

PSLIST_ENTRY WheapInitializeEventing()
{
  __int64 v0; // rdi
  PSLIST_ENTRY result; // rax

  LOWORD(WheapWaitingETWEventLock.Header.Lock) = 1;
  qword_140EFEB08 = (__int64)&WheapWaitingETWEvents;
  WheapWaitingETWEvents = (__int64)&WheapWaitingETWEvents;
  WheapWaitingETWEventLock.Header.Size = 6;
  qword_140EFDA28 = (__int64)&WheapDeferredInternalLogs;
  WheapDeferredInternalLogs = (__int64)&WheapDeferredInternalLogs;
  WheapWaitingETWEventLock.Header.SignalState = 1;
  WheapWaitingETWEventLock.Header.WaitListHead.Blink = &WheapWaitingETWEventLock.Header.WaitListHead;
  WheapWaitingETWEventLock.Header.WaitListHead.Flink = &WheapWaitingETWEventLock.Header.WaitListHead;
  v0 = 0LL;
  LOWORD(WheapDeferredInternalLogsEventLock.Header.Lock) = 1;
  WheapDeferredInternalLogsEventLock.Header.WaitListHead.Blink = &WheapDeferredInternalLogsEventLock.Header.WaitListHead;
  WheapDeferredInternalLogsEventLock.Header.WaitListHead.Flink = &WheapDeferredInternalLogsEventLock.Header.WaitListHead;
  unk_140EFCA10 = 0LL;
  WheapDeferredInternalLogsEventLock.Header.Size = 6;
  WheapDeferredInternalLogsEventLock.Header.SignalState = 1;
  WheapHighIrqlLogSelHandler = 0LL;
  if ( EtwRegister(&WHEA_ETW_PROVIDER, WheapEtwEnableCallback, 0LL, &WheapEtwHandle) )
  {
    WheapEtwHandle = 0LL;
  }
  if ( ((unsigned __int8)&WheapIpmiLogEntryList & 0xF) != 0 )
  {
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  WheapIpmiLogEntryList = 0LL;
  do
  {
    memset_0((char *)&WheapIpmiLogEntry + 112 * v0, 0, 0x70uLL);
    result = RtlpInterlockedPushEntrySList(&WheapIpmiLogEntryList, (PSLIST_ENTRY)&WheapIpmiLogEntry + 7 * v0++);
  }
  while ( v0 != 128 );
  return result;
}
