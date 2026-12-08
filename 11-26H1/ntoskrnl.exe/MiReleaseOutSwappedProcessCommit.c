/*
 * XREFs of MiReleaseOutSwappedProcessCommit
 * Callers:
 *     MmOutSwapProcess
 * Callees:
 *     _tlgKeywordOn
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     KeForceAttachProcess
 *     KeForceDetachProcess
 *     LOCK_ADDRESS_SPACE
 *     MiCheckCommitReleaseFromVad
 *     MiGetFirstVad
 *     MiGetNextVad
 *     MiIsVadEligibleForCommitRelease
 *     MiLockVad
 *     MiLockWorkingSetExclusive
 *     MiLogOutswappedProcessCommitRelease
 *     MiReturnCommit
 *     MiUnlockVad
 *     MiUnlockWorkingSetExclusive
 *     SmQueryStoreCommitUsage
 *     SmStoreExistsForProcess
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

void __fastcall MiReleaseOutSwappedProcessCommit(struct _EPROCESS *a1)
{
  unsigned __int64 v2; // rdi
  struct _KTHREAD *CurrentThread; // r12
  void *v4; // rsi
  KIRQL v5; // al
  BOOL v6; // r14d
  unsigned __int64 v7; // r15
  unsigned __int64 FirstVad; // rdi
  unsigned __int64 v9; // rdx
  KIRQL v10; // dl
  unsigned int EntireFlags; // eax
  unsigned __int8 v12; // al
  __int64 v13; // rcx
  PVOID PoolMm; // [rsp+38h] [rbp-40h]
  __int64 v15; // [rsp+80h] [rbp+8h]
  unsigned __int64 v16; // [rsp+88h] [rbp+10h] BYREF
  volatile unsigned __int64 *p_ReleasedCommitDebt; // [rsp+90h] [rbp+18h]
  void **p_CommitReleaseContext; // [rsp+98h] [rbp+20h]

  v16 = 0LL;
  KeForceAttachProcess(&a1->Pcb, 0LL, 0);
  v2 = 1LL;
  if ( (a1->Vm.Instance.Flags.EntireFlags & 0xF) == 1 )
  {
    p_ReleasedCommitDebt = (volatile unsigned __int64 *)&unk_140E37BC8;
    p_CommitReleaseContext = (void **)&unk_140E37BE0;
  }
  else
  {
    p_ReleasedCommitDebt = &a1->Vm.Shared.ReleasedCommitDebt;
    p_CommitReleaseContext = &a1->Vm.Shared.CommitReleaseContext;
  }
  CurrentThread = KeGetCurrentThread();
  v15 = *((_QWORD *)qword_140E2EF88 + a1->Vm.Instance.PartitionId);
  PoolMm = ExAllocatePoolMm(
             64LL,
             56LL,
             1917020493LL,
             KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  v4 = PoolMm;
  if ( !PoolMm )
  {
    goto LABEL_27;
  }
  v5 = MiLockWorkingSetExclusive((__int64)&a1->Vm);
  a1->Vm.Instance.Flags.u2 = HIBYTE(a1->Vm.Instance.Flags.EntireFlags) | 0x30;
  MiUnlockWorkingSetExclusive((__int64)&a1->Vm, v5);
  if ( dword_140FC0260 != 1 )
  {
    v6 = 0;
    v7 = 0LL;
    if ( *(_DWORD *)(v15 + 1316) != -1 )
    {
      v6 = SmStoreExistsForProcess((__int64)a1);
    }
    LOCK_ADDRESS_SPACE((__int64)CurrentThread, (__int64)a1);
    FirstVad = (unsigned __int64)MiGetFirstVad((__int64)a1);
    if ( FirstVad )
    {
      do
      {
        MiLockVad((__int64)CurrentThread, FirstVad);
        if ( MiIsVadEligibleForCommitRelease(FirstVad) )
        {
          v7 += MiCheckCommitReleaseFromVad(v15, (__int64)a1, (__int64)&a1->Vm, FirstVad, v6, (_QWORD *)PoolMm + 4);
        }
        MiUnlockVad((__int64)CurrentThread, FirstVad);
        FirstVad = MiGetNextVad(FirstVad);
      }
      while ( FirstVad );
      v4 = PoolMm;
    }
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, (__int64)a1);
    _InterlockedExchange64((volatile __int64 *)&a1->Vm.Shared.ResetPagesRepurposedCount, 0LL);
    if ( !v6 )
    {
      v2 = v7;
LABEL_18:
      if ( v2 )
      {
        MiReturnCommit(v15, v2, 0);
      }
      goto LABEL_20;
    }
    SmQueryStoreCommitUsage(a1, &v16);
    v9 = (v16 >> 12) + ((v16 & 0xFFF) != 0);
    if ( v7 > v9 )
    {
      v2 = v7 - v9;
      goto LABEL_18;
    }
    v2 = 0LL;
  }
LABEL_20:
  v10 = MiLockWorkingSetExclusive((__int64)&a1->Vm);
  EntireFlags = a1->Vm.Instance.Flags.EntireFlags;
  if ( v2 )
  {
    v12 = HIBYTE(EntireFlags) & 0xCF | 0x20;
    *p_ReleasedCommitDebt = v2;
    *p_CommitReleaseContext = v4;
    v4 = 0LL;
  }
  else
  {
    v12 = HIBYTE(EntireFlags) & 0xCF;
  }
  a1->Vm.Instance.Flags.u2 = v12;
  MiUnlockWorkingSetExclusive((__int64)&a1->Vm, v10);
  if ( *(_QWORD *)&qword_140E369A0 && **(_DWORD **)&qword_140E369A0 && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 4LL) )
  {
    MiLogOutswappedProcessCommitRelease(v13, (__int64)a1);
  }
LABEL_27:
  KeForceDetachProcess(0LL, 0);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
}
