/*
 * XREFs of FlDetachClient @ 0x1401AA000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlDetachClient(__int64 a1)
{
  __int64 v1; // r9

  v1 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(*(_QWORD *)(v1 + 216) + 16LL) = *(_QWORD *)(a1 + 24);
  IoQueueWorkItem(*(PIO_WORKITEM *)(v1 + 512), FlpDetachClientWorkerRoutine, DelayedWorkQueue, (PVOID)v1);
  return 259LL;
}
