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
  _QWORD *v4; // rsi
  KIRQL v5; // al
  __int64 v6; // r12
  BOOL v7; // r14d
  unsigned __int64 v8; // r15
  unsigned __int64 FirstVad; // rdi
  unsigned __int64 v10; // rdx
  KIRQL v11; // dl
  unsigned int EntireFlags; // eax
  unsigned __int8 v13; // al
  __int64 v14; // rcx
  _QWORD *PoolMm; // [rsp+38h] [rbp-40h]
  __int64 v16; // [rsp+80h] [rbp+8h]
  unsigned __int64 v17; // [rsp+88h] [rbp+10h] BYREF
  volatile unsigned __int64 *p_ReleasedCommitDebt; // [rsp+90h] [rbp+18h]
  void **p_CommitReleaseContext; // [rsp+98h] [rbp+20h]

  v17 = 0LL;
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
  v16 = *((_QWORD *)qword_140E2EF88 + a1->Vm.Instance.PartitionId);
  PoolMm = ExAllocatePoolMm(
             64LL,
             56LL,
             1917020493LL,
             KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  v4 = PoolMm;
  if ( !PoolMm )
  {
    goto LABEL_28;
  }
  v5 = MiLockWorkingSetExclusive((__int64)&a1->Vm);
  a1->Vm.Instance.Flags.u2 = HIBYTE(a1->Vm.Instance.Flags.EntireFlags) | 0x30;
  MiUnlockWorkingSetExclusive((__int64)&a1->Vm, v5);
  if ( dword_140FC0260 == 1 )
  {
    v6 = 0LL;
    goto LABEL_21;
  }
  v7 = 0;
  v8 = 0LL;
  if ( *(_DWORD *)(v16 + 1316) != -1 )
  {
    v7 = SmStoreExistsForProcess((__int64)a1);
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
        v8 += MiCheckCommitReleaseFromVad(v16, (__int64)a1, (__int64)&a1->Vm, FirstVad, v7, PoolMm + 4);
      }
      MiUnlockVad((__int64)CurrentThread, FirstVad);
      FirstVad = MiGetNextVad(FirstVad);
    }
    while ( FirstVad );
    v4 = PoolMm;
  }
  UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, (__int64)a1);
  _InterlockedExchange64((volatile __int64 *)&a1->Vm.Shared.ResetPagesRepurposedCount, 0LL);
  v6 = v4[4];
  if ( !v7 )
  {
    v2 = v8;
LABEL_19:
    if ( v2 )
    {
      MiReturnCommit(v16, v2, 0);
    }
    goto LABEL_21;
  }
  SmQueryStoreCommitUsage(a1, &v17);
  v10 = (v17 >> 12) + ((v17 & 0xFFF) != 0);
  if ( v8 > v10 )
  {
    v2 = v8 - v10;
    goto LABEL_19;
  }
  v2 = 0LL;
LABEL_21:
  v11 = MiLockWorkingSetExclusive((__int64)&a1->Vm);
  EntireFlags = a1->Vm.Instance.Flags.EntireFlags;
  if ( v2 )
  {
    v13 = HIBYTE(EntireFlags) & 0xCF | 0x20;
    *p_ReleasedCommitDebt = v2;
    *p_CommitReleaseContext = v4;
    v4 = 0LL;
  }
  else
  {
    v13 = HIBYTE(EntireFlags) & 0xCF;
  }
  a1->Vm.Instance.Flags.u2 = v13;
  MiUnlockWorkingSetExclusive((__int64)&a1->Vm, v11);
  if ( *(_QWORD *)&qword_140E369A0 && **(_DWORD **)&qword_140E369A0 && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 4LL) )
  {
    MiLogOutswappedProcessCommitRelease(v14, (__int64)a1, v2, v6);
  }
LABEL_28:
  KeForceDetachProcess(0LL, 0);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
}
