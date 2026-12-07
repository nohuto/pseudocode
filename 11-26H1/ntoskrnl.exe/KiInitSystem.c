/*
 * XREFs of KiInitSystem
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     __security_check_cookie
 *     HviGetHypervisorFeatures
 *     KeAbInitialize
 *     KiForceSymbolReferences
 *     KiInitializeIdleProcess
 */

__int64 __fastcall KiInitSystem(struct _KPROCESS *a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 result; // rax
  __int128 v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( KiForceSymbolReferencesTrigger )
  {
    KiForceSymbolReferences((__int64)a1, a2, a3, a4);
  }
  qword_140F27AB8 = (__int64)&KeBugCheckCallbackListHead;
  KeBugCheckCallbackListHead = (__int64)&KeBugCheckCallbackListHead;
  qword_140F27D58 = (__int64)&KeBugCheckReasonCallbackListHead;
  KeBugCheckReasonCallbackListHead = &KeBugCheckReasonCallbackListHead;
  qword_140F27D48 = (__int64)&KeBugCheckAddRemovePagesCallbackListHead;
  KeBugCheckAddRemovePagesCallbackListHead = (__int64)&KeBugCheckAddRemovePagesCallbackListHead;
  qword_140F27D68 = (__int64)&KeBugCheckTriageDumpDataArrayListHead;
  KeBugCheckTriageDumpDataArrayListHead = (__int64)&KeBugCheckTriageDumpDataArrayListHead;
  qword_140F27F88 = (__int64)&KiProfileListHead;
  KiProfileListHead = (__int64)&KiProfileListHead;
  qword_140F27F78 = (__int64)&KiProfileSourceListHead;
  KiProfileSourceListHead = (__int64)&KiProfileSourceListHead;
  KiSwapEvent.Header.WaitListHead.Blink = &KiSwapEvent.Header.WaitListHead;
  KiSwapEvent.Header.WaitListHead.Flink = &KiSwapEvent.Header.WaitListHead;
  dword_140FC2394 = dword_1412018D4;
  dword_140FC24D4 = dword_1412018D4;
  qword_140F27AF8 = (__int64)KiBalanceSetManagerDeferredRoutine;
  qword_140F27B00 = (__int64)&KiBalanceSetManagerPeriodicEvent;
  qword_140F27EF0 = (__int64)&qword_140F27EE8;
  qword_140F27EE8 = (__int64)&qword_140F27EE8;
  KeBugCheckCallbackLock = 0LL;
  LOWORD(KiSwapEvent.Header.Lock) = 1;
  KiSwapEvent.Header.Size = 6;
  KiSwapEvent.Header.SignalState = 0;
  KiProcessInSwapListHead = 0LL;
  KiProcessOutSwapListHead = 0LL;
  KiStackInSwapListHead = 0LL;
  KeServiceDescriptorTable = (__int64)KiServiceTable;
  dword_1412018D0 = KiServiceLimit;
  qword_1412018D8 = (__int64)&KiArgumentTable;
  dword_1412018F0 = 0;
  KeServiceDescriptorTableShadow[0] = (__int64)KiServiceTable;
  qword_140FC2388 = qword_1412018C8;
  dword_140FC2390 = KiServiceLimit;
  qword_140FC2398 = (__int64)&KiArgumentTable;
  *(_OWORD *)&AddressWithinSection = xmmword_1412018E0;
  dword_140FC23B0 = 0;
  qword_140FC23B4 = qword_1412018F4;
  dword_140FC23BC = dword_1412018FC;
  KeServiceDescriptorTableFilter[0] = (__int64)KiServiceTable;
  qword_140FC24C8 = qword_1412018C8;
  dword_140FC24D0 = KiServiceLimit;
  qword_140FC24D8 = (__int64)&KiArgumentTable;
  xmmword_140FC24E0 = xmmword_1412018E0;
  LODWORD(qword_140FC24F0) = 0;
  *(__int64 *)((char *)&qword_140FC24F0 + 4) = qword_1412018F4;
  dword_140FC24FC = dword_1412018FC;
  LODWORD(KiBalanceSetManagerPeriodicDpc) = 275;
  qword_140F27B18 = 0LL;
  qword_140F27AF0 = 0LL;
  KiBalanceSetManagerPeriodicEvent = 1;
  byte_140F27EE2 = 6;
  dword_140F27EE4 = 0;
  LOWORD(KiStackProtectNotifyEvent.Header.Lock) = 0;
  KiStackProtectNotifyEvent.Header.Size = 6;
  KiStackProtectNotifyEvent.Header.SignalState = 0;
  KiStackProtectNotifyEvent.Header.WaitListHead.Blink = &KiStackProtectNotifyEvent.Header.WaitListHead;
  KiStackProtectNotifyEvent.Header.WaitListHead.Flink = &KiStackProtectNotifyEvent.Header.WaitListHead;
  KeAbInitialize();
  KiDynamicProcessorLock.Count = 1;
  KiDynamicProcessorLock.Event.Header.WaitListHead.Blink = &KiDynamicProcessorLock.Event.Header.WaitListHead;
  KiDynamicProcessorLock.Event.Header.WaitListHead.Flink = &KiDynamicProcessorLock.Event.Header.WaitListHead;
  KiDynamicMemoryLock.Event.Header.WaitListHead.Blink = &KiDynamicMemoryLock.Event.Header.WaitListHead;
  KiDynamicMemoryLock.Event.Header.WaitListHead.Flink = &KiDynamicMemoryLock.Event.Header.WaitListHead;
  qword_140F28058 = (__int64)KiSetVirtualHeteroClockIntervalRequestDpcRoutine;
  qword_140F28028 = (__int64)&KiProcessListHead;
  KiProcessListHead = (__int64)&KiProcessListHead;
  KiDynamicProcessorLock.Owner = 0LL;
  KiDynamicProcessorLock.Contention = 0;
  LOWORD(KiDynamicProcessorLock.Event.Header.Lock) = 1;
  KiDynamicProcessorLock.Event.Header.Size = 6;
  KiDynamicProcessorLock.Event.Header.SignalState = 0;
  KiDynamicMemoryLock.Count = 1;
  KiDynamicMemoryLock.Owner = 0LL;
  KiDynamicMemoryLock.Contention = 0;
  LOWORD(KiDynamicMemoryLock.Event.Header.Lock) = 1;
  KiDynamicMemoryLock.Event.Header.Size = 6;
  KiDynamicMemoryLock.Event.Header.SignalState = 0;
  LODWORD(KiSetVirtualHeteroClockIntervalRequestDpc) = 531;
  qword_140F28060 = 0LL;
  qword_140F28078 = 0LL;
  qword_140F28050 = 0LL;
  KiInitializeIdleProcess(a1);
  HviGetHypervisorFeatures(&v6);
  result = HIDWORD(v6) >> 28;
  if ( (HIDWORD(v6) & 0x10000000) != 0 )
  {
    KiCrossTlbFlushSupported = 1;
  }
  return result;
}
