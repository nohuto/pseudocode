/*
 * XREFs of SepInformFileSystemsOfDeletedLogon
 * Callers:
 *     SepDeReferenceLogonSession
 * Callees:
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     ObfReferenceObjectWithTag
 */

void __fastcall SepInformFileSystemsOfDeletedLogon(struct _LIST_ENTRY **a1, struct _LIST_ENTRY *a2)
{
  _WORK_QUEUE_ITEM *Pool2; // rax
  _WORK_QUEUE_ITEM *v5; // rbx

  Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'SFeS');
  v5 = Pool2;
  if ( Pool2 )
  {
    Pool2[1].List.Flink = *a1;
    Pool2[1].List.Blink = a2;
    if ( a2 )
    {
      ObfReferenceObjectWithTag(a2, 'SFeS');
    }
    v5->Parameter = v5;
    v5->WorkerRoutine = (void (__fastcall *)(void *))SepNotifyFileSystems;
    v5->List.Flink = 0LL;
    ExQueueWorkItem(v5, DelayedWorkQueue);
  }
}
