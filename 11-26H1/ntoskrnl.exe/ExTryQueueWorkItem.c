/*
 * XREFs of ExTryQueueWorkItem
 * Callers:
 *     PopFxQueueWorkItem
 *     PopFxRequestWorkerInternal
 *     PopPepProcessEvent
 *     PopPepRequestWork
 * Callees:
 *     ExpTryQueueWorkItem
 */

_BOOL8 __fastcall ExTryQueueWorkItem(__int64 *a1, unsigned int a2)
{
  return (int)ExpTryQueueWorkItem(*((PVOID **)PspSystemPartition + 2), a1, a2, 0, 0xFFFFFFFF) >= 0;
}
