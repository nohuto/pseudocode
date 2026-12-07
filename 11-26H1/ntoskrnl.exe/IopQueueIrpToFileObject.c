/*
 * XREFs of IopQueueIrpToFileObject
 * Callers:
 *     IopIsIosbInLockedRange
 *     IopQueueIrpForServiceTail
 *     IopSynchronousServiceTail
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     ObFastReferenceObject
 *     ObfReferenceObjectWithTag
 */

char __fastcall IopQueueIrpToFileObject(__int64 a1, __int64 a2, char a3)
{
  KSPIN_LOCK *v3; // rsi
  KIRQL v7; // al
  unsigned __int64 v8; // rbp
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  struct _KTHREAD *CurrentThread; // r14
  _KPROCESS *Process; // rdi
  void *v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r8
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  v3 = (KSPIN_LOCK *)(a2 + 184);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 184));
  v8 = v7;
  if ( (*(_DWORD *)(a2 + 80) & 0x400) != 0 || a3 && !*(_QWORD *)(a2 + 176) )
  {
    KeReleaseSpinLock(v3, v7);
    return 0;
  }
  v9 = (_QWORD *)(a2 + 192);
  v10 = *(_QWORD *)(a2 + 192);
  if ( *(_QWORD *)(v10 + 8) != a2 + 192 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 32) = v10;
  *(_QWORD *)(a1 + 40) = v9;
  *(_QWORD *)(v10 + 8) = a1 + 32;
  *v9 = a1 + 32;
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  if ( (IopVelocityFlags & 1) == 0 || KeGetCurrentThread()->ApcStateIndex == 1 )
  {
    v14 = CurrentThread->ApcState.Process;
  }
  else
  {
    if ( ObFastReferenceObject((signed __int64 *)&CurrentThread[1].SchedulerApc.SystemArgument2, 0x70436F49u) )
    {
      goto LABEL_10;
    }
    v14 = (void *)((unsigned __int64)CurrentThread[1].SchedulerApc.SystemArgument2 & 0xFFFFFFFFFFFFFFF0uLL);
    if ( !v14 )
    {
      goto LABEL_10;
    }
  }
  ObfReferenceObjectWithTag(v14, 'pCoI');
LABEL_10:
  ObfReferenceObjectWithTag(CurrentThread, 'tlfD');
  *(_DWORD *)(a1 + 16) |= 0x2000u;
  *(_QWORD *)(a1 + 88) = Process;
  v15 = *(_QWORD *)(a1 + 88);
  do
  {
    v16 = v15;
    v15 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)(a1 + 88),
            v15 & 0xFFFFFFFFFFFFFFF9uLL | (2 * ((v15 >> 1) & 3) + 2),
            v15);
  }
  while ( v16 != v15 );
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)v3, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)v3, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
  }
  __writecr8(v8);
  return 1;
}
