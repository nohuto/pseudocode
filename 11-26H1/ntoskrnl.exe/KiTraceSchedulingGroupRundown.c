/*
 * XREFs of KiTraceSchedulingGroupRundown
 * Callers:
 *     KeEtwRundown
 * Callees:
 *     EtwTraceScbRundown
 *     EtwTraceSchedulingGroupRundown
 *     EtwTraceThreadSchedulingGroupRundown
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     PsGetNextProcess
 *     PsGetNextProcessThread
 */

void __fastcall KiTraceSchedulingGroupRundown(__int64 a1, int a2)
{
  struct _LIST_ENTRY *Flink; // rbx
  unsigned int v5; // r15d
  unsigned int i; // edi
  __int64 *j; // rdi
  _QWORD *k; // rdx
  __int64 v9; // r9
  _QWORD *NextProcessThread; // rax
  _QWORD *v11; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&KiSchedulingGroupLock, &LockHandle);
  if ( !KiGroupSchedulingEnabled
    || (Flink = KiSchedulingGroupList.Flink, KiSchedulingGroupList.Flink == &KiSchedulingGroupList) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    do
    {
      EtwTraceSchedulingGroupRundown(a1, a2, (__int64 *)&Flink[-4]);
      v5 = KeNumberProcessors_0;
      for ( i = 0; i < v5; ++i )
      {
        EtwTraceScbRundown(
          a1,
          a2,
          (__int64)&Flink[-4],
          i,
          HIDWORD(Flink[29 * i + 12].Blink),
          ((__int64)Flink[29 * i + 12].Flink & 2) != 0);
      }
      Flink = Flink->Flink;
    }
    while ( Flink != &KiSchedulingGroupList );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    for ( j = PsGetNextProcess(0LL); j; j = PsGetNextProcess(j) )
    {
      for ( k = 0LL; ; k = v11 )
      {
        NextProcessThread = PsGetNextProcessThread((__int64)j, k);
        v11 = NextProcessThread;
        if ( !NextProcessThread )
        {
          break;
        }
        if ( (NextProcessThread[15] & 0x200) == 0 )
        {
          v9 = NextProcessThread[13];
          if ( v9 )
          {
            EtwTraceThreadSchedulingGroupRundown(a1, a2, (__int64)NextProcessThread, v9);
          }
        }
      }
    }
  }
}
