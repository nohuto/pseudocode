/*
 * XREFs of PfpPowerActionDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     KeAcquireSpinLockAtDpcLevel
 *     KxReleaseSpinLock
 */

void __fastcall PfpPowerActionDpcRoutine(
        struct _KDPC *Dpc,
        _DWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  int v4; // ebx
  PVOID v5; // rdi
  int v6; // eax

  v4 = DeferredContext[40];
  v5 = DeferredContext;
  KeAcquireSpinLockAtDpcLevel(&qword_140E674D8);
  v6 = *((_DWORD *)v5 + 41);
  if ( v4 )
  {
    if ( dword_140E674E0 == v6 && qword_140E674C8 )
    {
      *((_QWORD *)v5 + 19) = v5;
      *((_QWORD *)v5 + 16) = 0LL;
      *((_QWORD *)v5 + 18) = PfpServiceMainThreadUnboost;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)v5 + 4, DelayedWorkQueue);
      v5 = 0LL;
    }
  }
  else if ( dword_140E674E4 == v6 )
  {
    _InterlockedAnd((_DWORD *)&xmmword_140F14668 + 1, 0xFFFFFFFE);
  }
  KxReleaseSpinLock(&qword_140E674D8);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
}
