/*
 * XREFs of MiRemovePendingBadPageNode
 * Callers:
 *     MiSetPfnRemovalRequested
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExQueueWorkItem
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     RtlAvlRemoveNode
 */

void __fastcall MiRemovePendingBadPageNode(unsigned __int64 a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax

  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E2EED0);
  v2 = (_QWORD *)qword_140E2EEC0;
  if ( !qword_140E2EEC0 )
  {
    goto LABEL_13;
  }
  do
  {
    if ( a1 > v2[3] )
    {
      v2 = (_QWORD *)v2[1];
    }
    else
    {
      if ( a1 >= v2[3] )
      {
        break;
      }
      v2 = (_QWORD *)*v2;
    }
  }
  while ( v2 );
  if ( v2 )
  {
    RtlAvlRemoveNode((struct _LIST_ENTRY *)&qword_140E2EEC0, (__int64)v2);
    v3 = (_QWORD *)qword_140E2EEE8;
    if ( *(PVOID **)qword_140E2EEE8 != &qword_140E2EEE0 )
    {
      __fastfail(3u);
    }
    v2[1] = qword_140E2EEE8;
    *v2 = &qword_140E2EEE0;
    *v3 = v2;
    qword_140E2EEE8 = (__int64)v2;
    if ( (unsigned __int64)++qword_140E2EEF0 >= 0x20 && !byte_140E2EEF8 )
    {
      stru_140E2EF00.Parameter = 0LL;
      stru_140E2EF00.WorkerRoutine = (void (__fastcall *)(void *))MiDeletePendingBadPageNodesAwaitingDeleteList;
      stru_140E2EF00.List.Flink = 0LL;
      ExQueueWorkItem(&stru_140E2EF00, DelayedWorkQueue);
      byte_140E2EEF8 = 1;
    }
  }
  else
  {
LABEL_13:
    --qword_140E2EED8;
  }
  --qword_140E2EEC8;
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EED0);
}
