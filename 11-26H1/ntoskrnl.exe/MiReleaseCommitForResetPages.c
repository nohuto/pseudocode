/*
 * XREFs of MiReleaseCommitForResetPages
 * Callers:
 *     MmOutSwapProcess
 * Callees:
 *     _tlgKeywordOn
 *     KeForceAttachProcess
 *     KeForceDetachProcess
 *     KeSetEvent
 *     LOCK_ADDRESS_SPACE
 *     MiGetFirstVad
 *     MiGetNextVad
 *     MiIsVadEligibleForCommitRelease
 *     MiLockVad
 *     MiLockWorkingSetExclusive
 *     MiLogResetPagesCommitRelease
 *     MiReturnCommit
 *     MiUnlockVad
 *     MiUnlockWorkingSetExclusive
 *     MiWalkResetCommitPages
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

LONG __fastcall MiReleaseCommitForResetPages(struct _EPROCESS *a1)
{
  void **p_CommitReleaseContext; // rax
  volatile unsigned __int64 *p_ReleasedCommitDebt; // rsi
  struct _KTHREAD *CurrentThread; // r14
  volatile unsigned __int64 *v5; // r12
  void *v6; // r15
  __int64 i; // rax
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rdi
  KIRQL v10; // al
  unsigned __int64 v11; // rcx
  KIRQL v12; // dl
  volatile unsigned __int64 v13; // rax
  _KEVENT *v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rcx

  KeForceAttachProcess(&a1->Pcb, 0LL, 0);
  if ( (a1->Vm.Instance.Flags.EntireFlags & 0xF) == 1 )
  {
    p_CommitReleaseContext = (void **)&unk_140E37BE0;
    p_ReleasedCommitDebt = (volatile unsigned __int64 *)&unk_140E37BC8;
  }
  else
  {
    p_CommitReleaseContext = &a1->Vm.Shared.CommitReleaseContext;
    p_ReleasedCommitDebt = &a1->Vm.Shared.ReleasedCommitDebt;
  }
  CurrentThread = KeGetCurrentThread();
  v5 = p_ReleasedCommitDebt;
  v6 = *p_CommitReleaseContext;
  if ( (*((_DWORD *)*p_CommitReleaseContext + 12) & 1) != 0 )
  {
    LOCK_ADDRESS_SPACE((__int64)CurrentThread, (__int64)a1);
    for ( i = (__int64)MiGetFirstVad((__int64)a1); ; i = MiGetNextVad(v8) )
    {
      v8 = i;
      if ( !i )
      {
        break;
      }
      MiLockVad((__int64)CurrentThread, i);
      if ( MiIsVadEligibleForCommitRelease(v8) )
      {
        MiWalkResetCommitPages(v8);
      }
      MiUnlockVad((__int64)CurrentThread, v8);
    }
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, (__int64)a1);
  }
  v9 = _InterlockedExchange64((volatile __int64 *)&a1->Vm.Shared.ResetPagesRepurposedCount, 0LL);
  if ( v9 )
  {
    MiReturnCommit(*((_QWORD *)qword_140E2EF88 + a1->Vm.Instance.PartitionId), v9, 0);
  }
  v10 = MiLockWorkingSetExclusive(&a1->Vm);
  v11 = *((_QWORD *)v6 + 4);
  v12 = v10;
  v13 = *p_ReleasedCommitDebt;
  v14 = (_KEVENT *)*((_QWORD *)v6 + 5);
  *((_QWORD *)v6 + 5) = 0LL;
  if ( v11 <= v9 )
  {
    v15 = 0LL;
  }
  else
  {
    v15 = v11 - v9;
  }
  *((_QWORD *)v6 + 4) = v15;
  *v5 = v9 + v13;
  MiUnlockWorkingSetExclusive(&a1->Vm, v12);
  if ( *(_QWORD *)&qword_140E369A0 && **(_DWORD **)&qword_140E369A0 && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 4LL) )
  {
    MiLogResetPagesCommitRelease(v16, (__int64)a1);
  }
  KeForceDetachProcess(0LL, 0);
  return KeSetEvent(v14, 0, 0);
}
