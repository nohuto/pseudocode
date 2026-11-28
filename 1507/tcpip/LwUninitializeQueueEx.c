/*
 * XREFs of LwUninitializeQueueEx @ 0x1C013F110
 * Callers:
 *     LwUninitializeQueue @ 0x1C013F0EC (LwUninitializeQueue.c)
 *     LwWorker @ 0x1C013F150 (LwWorker.c)
 * Callees:
 *     <none>
 */

void __fastcall LwUninitializeQueueEx(PIO_WORKITEM *a1)
{
  IoUninitializeWorkItem(a1[5]);
  ExFreePoolWithTag(a1[5], 0x6957714Cu);
  a1[5] = 0LL;
  ExFreePoolWithTag(a1, 0x6957714Cu);
}
