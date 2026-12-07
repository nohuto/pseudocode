/*
 * XREFs of FsRtlInitializeLargeMcb
 * Callers:
 *     FsRtlInitializeMcb
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 *     FsRtlInitializeBaseMcbEx
 *     RtlRaiseStatus
 */

void __stdcall FsRtlInitializeLargeMcb(PLARGE_MCB Mcb, POOL_TYPE PoolType)
{
  _FAST_MUTEX *v3; // rcx

  FsRtlInitializeBaseMcbEx(&Mcb->BaseMcb, PoolType, 1u);
  v3 = (_FAST_MUTEX *)ExAllocateFromNPagedLookasideList(&FsRtlFastMutexLookasideList);
  Mcb->GuardedMutex = v3;
  if ( !v3 )
  {
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  v3->Owner = 0LL;
  v3->Contention = 0;
  v3->Count = 1;
  v3->Event.Header.SignalState = 0;
  LOWORD(v3->Event.Header.Lock) = 1;
  v3->Event.Header.Size = 6;
  v3->Event.Header.WaitListHead.Blink = &v3->Event.Header.WaitListHead;
  v3->Event.Header.WaitListHead.Flink = &v3->Event.Header.WaitListHead;
}
