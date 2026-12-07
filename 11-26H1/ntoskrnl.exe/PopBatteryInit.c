/*
 * XREFs of PopBatteryInit
 * Callers:
 *     PoInitSystem
 * Callees:
 *     <none>
 */

LIST_ENTRY *PopBatteryInit()
{
  __int64 v0; // rcx
  __int64 v1; // rax
  LIST_ENTRY *result; // rax

  qword_140F11448 = (__int64)&qword_140F11440;
  qword_140F11440 = (__int64)&qword_140F11440;
  v0 = 0LL;
  qword_140F11428 = 0LL;
  qword_140F11458 = (__int64)&qword_140F11450;
  qword_140F11450 = (__int64)&qword_140F11450;
  qword_140F116D0 = (__int64)&qword_140F116C8;
  qword_140F116C8 = (__int64)&qword_140F116C8;
  dword_140F1160C = -1;
  *(_QWORD *)&xmmword_140F11668 = -1LL;
  *((_QWORD *)&xmmword_140F11668 + 1) = -1LL;
  *(_QWORD *)&xmmword_140F11678 = -1LL;
  DWORD2(xmmword_140F11678) = -1;
  PopWeakChargerNotificationBatteryMiniport = -1;
  PopWeakChargerNotificationUsbStack = -1;
  *(_OWORD *)&xmmword_140F11638 = 0LL;
  PopBatteryWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PopBatteryWorker;
  xmmword_140F11648 = 0LL;
  *(_QWORD *)&PopCB = 0LL;
  xmmword_140F11638 = 0LL;
  qword_140F0E068 = 0LL;
  PopWeakChargerLock = 0LL;
  xmmword_140F11658 = 0LL;
  qword_140F1161C = 0LL;
  byte_140F11608 = 0;
  LOBYTE(xmmword_140F11648) = 1;
  qword_140F11628 = 0LL;
  dword_140F11618 = 0;
  PopWeakChargerCompositeState = 0;
  PopBatteryWorkItem.Parameter = 0LL;
  PopBatteryWorkItem.List.Flink = 0LL;
  do
  {
    v1 = 32 * v0++;
    *(_DWORD *)((char *)&unk_140F11588 + v1) = 2;
  }
  while ( v0 != 4 );
  *(_QWORD *)&stru_140F114C8.Header.Lock = 8LL;
  stru_140F11548.Header.WaitListHead.Blink = &stru_140F11548.Header.WaitListHead;
  stru_140F11548.Header.WaitListHead.Flink = &stru_140F11548.Header.WaitListHead;
  qword_140F11520 = (__int64)PopBatteryWakeDpc;
  stru_140F114C8.Header.WaitListHead.Blink = &stru_140F114C8.Header.WaitListHead;
  stru_140F114C8.Header.WaitListHead.Flink = &stru_140F114C8.Header.WaitListHead;
  stru_140F11560.WorkerRoutine = (void (__fastcall *)(void *))PopBootBatteryStatusWorker;
  LOWORD(stru_140F11548.Header.Lock) = 1;
  stru_140F11548.Header.Size = 6;
  stru_140F11548.Header.SignalState = 0;
  qword_140F11630 = 0LL;
  dword_140F11508 = 275;
  qword_140F11528 = 0LL;
  qword_140F11540 = 0LL;
  qword_140F11518 = 0LL;
  stru_140F114C8.DueTime.QuadPart = 0LL;
  stru_140F114C8.Period = 0;
  stru_140F114C8.Processor = 0;
  stru_140F114C8.TimerDifObjTracking = 0;
  stru_140F11560.Parameter = 0LL;
  stru_140F11560.List.Flink = 0LL;
  byte_140F11438 = 0;
  dword_140F114B8 = 0;
  *(_QWORD *)&stru_140F0E020.Header.Lock = 8LL;
  PopEstimateSpoiledUntilTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + 300000000LL;
  qword_140F0DFF8 = (__int64)PopRefreshEstimateAfterSpoilingDpc;
  result = &stru_140F0E020.Header.WaitListHead;
  stru_140F0E020.Header.WaitListHead.Blink = &stru_140F0E020.Header.WaitListHead;
  stru_140F0E020.Header.WaitListHead.Flink = &stru_140F0E020.Header.WaitListHead;
  PopPostSpoilingRefresh = 275;
  qword_140F0E000 = 0LL;
  qword_140F0E018 = 0LL;
  qword_140F0DFF0 = 0LL;
  stru_140F0E020.DueTime.QuadPart = 0LL;
  stru_140F0E020.Period = 0;
  stru_140F0E020.Processor = 0;
  stru_140F0E020.TimerDifObjTracking = 0;
  byte_140F11580 = 1;
  PopBatteryInitiateIgnoreStatusDuringBoot = 1;
  return result;
}
