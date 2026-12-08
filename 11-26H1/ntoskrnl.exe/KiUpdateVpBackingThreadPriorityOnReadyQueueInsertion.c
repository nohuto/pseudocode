/*
 * XREFs of KiUpdateVpBackingThreadPriorityOnReadyQueueInsertion
 * Callers:
 *     KiAddThreadToScbQueue
 *     KiQueueReadyThread
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KiInsertQueueDpc
 *     KiReadGuestSchedulerAssistPriority
 *     KxReleaseSpinLock
 */

void __fastcall KiUpdateVpBackingThreadPriorityOnReadyQueueInsertion(__int64 a1)
{
  bool v2; // di
  _QWORD *v3; // rax
  _QWORD *v4; // rcx

  if ( (*(_DWORD *)(a1 + 120) & 0x400000) != 0
    && (unsigned int)KiReadGuestSchedulerAssistPriority((struct _KTHREAD *)a1, 0LL) != *(_DWORD *)(a1 + 1024) )
  {
    v2 = 0;
    KeAcquireSpinLockAtDpcLevel(&KiUpdateVpThreadPriorityLock);
    v3 = (_QWORD *)(a1 + 1008);
    if ( *(_QWORD *)(a1 + 1008) == 1LL )
    {
      v4 = (_QWORD *)qword_140F27F98;
      v2 = KiUpdateVpThreadPriorityListHead == (_QWORD)&KiUpdateVpThreadPriorityListHead;
      if ( *(__int64 **)qword_140F27F98 != &KiUpdateVpThreadPriorityListHead )
      {
        __fastfail(3u);
      }
      *v3 = &KiUpdateVpThreadPriorityListHead;
      *(_QWORD *)(a1 + 1016) = v4;
      *v4 = v3;
      qword_140F27F98 = a1 + 1008;
    }
    KxReleaseSpinLock(&KiUpdateVpThreadPriorityLock);
    if ( v2 )
    {
      KiInsertQueueDpc((ULONG_PTR)&KiUpdateVpThreadPriorityDpc, 0LL, 0LL, 0LL, 0);
    }
  }
}
