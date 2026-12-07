/*
 * XREFs of PnpChainDereferenceComplete
 * Callers:
 *     IopCompleteUnloadOrDelete
 *     PnpIsChainDereferenced
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExQueueWorkItem
 *     ExReleaseResourceLite
 *     IopSetRelationsTag
 *     KeLeaveCriticalRegion
 *     PnpDelayedRemoveWorker
 *     PnpDelayedRemoveWorkerContextCreate
 */

void __fastcall PnpChainDereferenceComplete(__int64 a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rax
  PVOID *i; // rbx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  bool v8; // zf

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&IopSurpriseRemoveListLock, 1u);
  for ( i = (PVOID *)IopPendingSurpriseRemovals; ; i = (PVOID *)*i )
  {
    if ( i == &IopPendingSurpriseRemovals )
    {
      goto LABEL_13;
    }
    if ( !*((_BYTE *)i + 104) && (int)IopSetRelationsTag((__int64)i[8], a1) >= 0 )
    {
      v6 = i[7];
      v7 = v6 ? *(_QWORD *)(v6[39] + 40LL) : 0LL;
      if ( *(_DWORD *)(v7 + 300) != 784 && *(_DWORD *)(*(_QWORD *)i[8] + 8LL) == **(_DWORD **)i[8] )
      {
        break;
      }
    }
  }
  v8 = PnpDelayedRemovePending == 0;
  *((_BYTE *)i + 104) = 1;
  if ( !v8 )
  {
LABEL_13:
    ExReleaseResourceLite(&IopSurpriseRemoveListLock);
    KeLeaveCriticalRegion();
    return;
  }
  PnpDelayedRemovePending = 1;
  ExReleaseResourceLite(&IopSurpriseRemoveListLock);
  KeLeaveCriticalRegion();
  if ( a2 && KeGetCurrentThread()->ApcState.Process == PsInitialSystemProcess )
  {
    PnpDelayedRemoveWorker(0LL);
  }
  else
  {
    PnpDelayedRemoveWorkItem.Parameter = PnpDelayedRemoveWorkerContextCreate((__int64)i);
    PnpDelayedRemoveWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PnpDelayedRemoveWorker;
    PnpDelayedRemoveWorkItem.List.Flink = 0LL;
    ExQueueWorkItem(&PnpDelayedRemoveWorkItem, DelayedWorkQueue);
  }
}
