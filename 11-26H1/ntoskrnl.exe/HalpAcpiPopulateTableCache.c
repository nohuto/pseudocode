/*
 * XREFs of HalpAcpiPopulateTableCache
 * Callers:
 *     HalpAcpiInitSystem
 * Callees:
 *     ExQueueWorkItem
 *     HalpMmAllocCtxAlloc
 */

__int64 __fastcall HalpAcpiPopulateTableCache(__int64 a1)
{
  _WORK_QUEUE_ITEM *v1; // rax

  LOWORD(HalpPiix4Detected.Header.Lock) = 0;
  HalpPiix4Detected.Header.WaitListHead.Blink = &HalpPiix4Detected.Header.WaitListHead;
  HalpPiix4Detected.Header.WaitListHead.Flink = &HalpPiix4Detected.Header.WaitListHead;
  HalpPiix4Detected.Header.Size = 6;
  HalpPiix4Detected.Header.SignalState = 0;
  v1 = (_WORK_QUEUE_ITEM *)HalpMmAllocCtxAlloc(a1, 32LL);
  if ( !v1 )
  {
    return 3221225626LL;
  }
  v1->Parameter = v1;
  v1->WorkerRoutine = (void (__fastcall *)(void *))HalpAcpiPopulateTableCacheWork;
  v1->List.Flink = 0LL;
  ExQueueWorkItem(v1, DelayedWorkQueue);
  return 0LL;
}
