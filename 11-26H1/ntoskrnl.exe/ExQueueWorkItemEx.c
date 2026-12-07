/*
 * XREFs of ExQueueWorkItemEx
 * Callers:
 *     DifExQueueWorkItemExWrapper
 *     KeTerminateThread
 *     PopFxResidentTimeoutDpcRoutine
 *     PopPepIdleTimeoutDpcRoutine
 * Callees:
 *     ExpQueueWorkItem
 *     ExpTypeToPriority
 *     ExpValidateWorkItem
 */

char __fastcall ExQueueWorkItemEx(__int64 *a1, unsigned int a2, unsigned int a3)
{
  int v6; // eax

  ExpValidateWorkItem(a1, a2);
  v6 = ExpTypeToPriority(a2);
  return ExpQueueWorkItem(*((_QWORD *)PspSystemPartition + 2), a1, v6, a3, 0);
}
