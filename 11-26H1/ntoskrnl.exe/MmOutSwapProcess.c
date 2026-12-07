/*
 * XREFs of MmOutSwapProcess
 * Callers:
 *     KiOutSwapProcesses
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeFlushProcessTb
 *     KeWaitForAllContextSwaps
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     MiBadShareCount
 *     MiEmptyPageAccessLog
 *     MiLockAndDecrementShareCount
 *     MiMakeTransitionPte
 *     MiMapPageInHyperSpaceWorker
 *     MiOutSwapFreeSoftWslePxe
 *     MiPfnShareCountIsZero
 *     MiReleaseCommitForResetPages
 *     MiReleaseOutSwappedProcessCommit
 */

void __fastcall MmOutSwapProcess(struct _EPROCESS *a1)
{
  char v2; // al
  void **p_CommitReleaseContext; // rcx
  void **p_AccessLog; // r15
  volatile unsigned __int64 *p_ActualWslePages; // r12
  char v6; // bl
  __int64 PartitionId; // rcx
  _MMWSL_INSTANCE *VmWorkingSetList; // rbx
  LONG *v9; // r14
  KIRQL v10; // si
  int v11; // eax
  bool v12; // zf
  unsigned __int64 v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // r14
  unsigned __int64 v16; // r9
  __int64 TransitionPte; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned __int64 v20; // rbx
  _QWORD *v21; // r9
  __int64 v22; // rax
  KIRQL v23; // r14
  __int64 v24; // rcx
  LONG *v25; // rcx
  KIRQL v26; // dl
  __int64 v27; // rcx
  _LIST_ENTRY *v28; // r8
  struct _LIST_ENTRY *Flink; // rdx
  struct _LIST_ENTRY *Blink; // rax
  ULONG_PTR *v31; // rcx
  unsigned __int64 v32; // rcx
  __int128 v33; // [rsp+20h] [rbp-28h] BYREF
  char *v34; // [rsp+30h] [rbp-18h]
  unsigned int EntireFlags; // [rsp+90h] [rbp+48h] BYREF

  v34 = 0LL;
  v2 = a1->Vm.Instance.Flags.EntireFlags & 0xF;
  v33 = 0LL;
  if ( v2 == 1 )
  {
    p_CommitReleaseContext = (void **)&unk_140E37BE0;
    p_AccessLog = (void **)&unk_140E37BE8;
    p_ActualWslePages = (volatile unsigned __int64 *)&unk_140E37BF8;
  }
  else
  {
    p_CommitReleaseContext = &a1->Vm.Shared.CommitReleaseContext;
    p_AccessLog = &a1->Vm.Shared.AccessLog;
    p_ActualWslePages = &a1->Vm.Shared.ActualWslePages;
  }
  _InterlockedOr((volatile signed __int32 *)&a1->500, 0x40u);
  EntireFlags = a1->Vm.Instance.Flags.EntireFlags;
  v6 = HIBYTE(EntireFlags);
  if ( (HIBYTE(EntireFlags) & 0x30) == 0x10 )
  {
    MiReleaseOutSwappedProcessCommit(a1);
  }
  else if ( ((HIBYTE(EntireFlags) >> 4) & 3) == 2 && *((_QWORD *)*p_CommitReleaseContext + 5) )
  {
    MiReleaseCommitForResetPages((__int64)a1);
  }
  if ( a1->Vm.Instance.WorkingSetSize == 1 && (v6 & 2) == 0 )
  {
    PartitionId = a1->Vm.Instance.PartitionId;
    VmWorkingSetList = a1->Vm.Instance.VmWorkingSetList;
    v34 = (char *)&v33 + 8;
    *((_QWORD *)&v33 + 1) = (char *)&v33 + 8;
    v9 = (LONG *)(*((_QWORD *)qword_140E2EF88 + PartitionId) + 21384LL);
    v10 = ExAcquireSpinLockExclusive(v9);
    LOBYTE(EntireFlags) = v10;
    if ( VmWorkingSetList->AttachedThreads )
    {
      v25 = v9;
      if ( v10 != 17 )
      {
        v26 = v10;
        goto LABEL_36;
      }
    }
    else
    {
      v11 = 0;
      v12 = 0;
      while ( !v12 )
      {
        v12 = ++v11 == 1;
        if ( v11 > 1 )
        {
          goto LABEL_13;
        }
      }
      v27 = v11;
      v28 = &a1->Vm.Instance.WorkingSetExpansionLinks[v27];
      Flink = a1->Vm.Instance.WorkingSetExpansionLinks[v27].Flink;
      if ( Flink->Blink != v28 || (Blink = a1->Vm.Instance.WorkingSetExpansionLinks[v27].Blink, Blink->Flink != v28) )
      {
        __fastfail(3u);
      }
      Blink->Flink = Flink;
      Flink->Blink = Blink;
      a1->Vm.Instance.WorkingSetExpansionLinks[v27].Flink = 0LL;
LABEL_13:
      ExReleaseSpinLockExclusiveFromDpcLevel(v9);
      ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E36440);
      _InterlockedOr((volatile signed __int32 *)&a1->500, 0x80u);
      if ( v10 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E36440);
      }
      else
      {
        ExReleaseSpinLockExclusive(&dword_140E36440, v10);
      }
      if ( *p_AccessLog )
      {
        if ( (a1->Vm.Instance.Flags.EntireFlags & 0xF) == 1 )
        {
          v31 = &MiSystemPartition;
        }
        else
        {
          v31 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + a1->Vm.Instance.PartitionId);
        }
        MiEmptyPageAccessLog((__int64)v31, *p_AccessLog);
        *p_AccessLog = 0LL;
      }
      KeWaitForAllContextSwaps((__int64)a1);
      KeFlushProcessTb(a1->Pcb.DirectoryTableBase);
      if ( a1->Vm.Shared.ShadowMapping )
      {
        KeFlushProcessTb(a1->Pcb.UserDirectoryTableBase);
      }
      v13 = a1->Pcb.DirectoryTableBase >> 12;
      v14 = 48 * v13 - 0x220000000000LL;
      v15 = -1LL;
      v16 = MiMapPageInHyperSpaceWorker(v13, (unsigned __int8 *)&EntireFlags, 0x80000000);
      if ( *p_ActualWslePages )
      {
        v32 = ((unsigned __int64)(8 * (unsigned int)((unsigned __int64)(qword_140E37FF0 + 0x8000000000LL) >> 39)
                                + 2109657088) >> 3) & 0x1FF;
        v15 = (*(_QWORD *)(v16 + 8 * v32) >> 12) & 0xFFFFFFFFFFLL;
        *(_QWORD *)(v16 + 8 * v32) = 0LL;
      }
      TransitionPte = MiMakeTransitionPte(v13, 4);
      *(_QWORD *)(v19 + 8 * v18) = TransitionPte;
      v20 = TransitionPte;
      v21 = (_QWORD *)((((v19 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
      v22 = 1LL;
      *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
      do
      {
        *v21++ = 0LL;
        --v22;
      }
      while ( v22 );
      if ( v15 != -1 )
      {
        MiOutSwapFreeSoftWslePxe((__int64)a1, v15);
        MiLockAndDecrementShareCount(v14, 2);
      }
      MiLockAndDecrementShareCount(v14, 2);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), EntireFlags);
      }
      __writecr8((unsigned __int8)EntireFlags);
      v23 = ExAcquireSpinLockExclusive(&dword_140E36440);
      EntireFlags = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&EntireFlags);
        }
        while ( *(__int64 *)(v14 + 24) < 0 );
      }
      *(_QWORD *)(v14 + 8) = &a1->PageDirectoryPte;
      a1->PageDirectoryPte = v20;
      a1->Vm.Instance.WorkingSetLeafSize = 0LL;
      a1->Vm.Instance.WorkingSetLeafPrivateSize = 0LL;
      a1->Vm.Instance.WorkingSetSize = 0LL;
      a1->Vm.Instance.WorkingSetPrivateSize = 0LL;
      if ( (*(_BYTE *)(v14 + 34) & 7) != 6 )
      {
        MiBadShareCount(v14);
      }
      v24 = *(_QWORD *)(v14 + 24);
      *(_QWORD *)(v14 + 24) = ((v24 & 0x3FFFFFFFFFFFFFFFLL) - 1) ^ (v24 ^ ((v24 & 0x3FFFFFFFFFFFFFFFLL) - 1)) & 0xC000000000000000uLL;
      if ( (v24 & 0x3FFFFFFFFFFFFFFFLL) == 1 )
      {
        MiPfnShareCountIsZero(v14, 0LL);
      }
      _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v25 = &dword_140E36440;
      if ( v23 != 17 )
      {
        v26 = v23;
LABEL_36:
        ExReleaseSpinLockExclusive(v25, v26);
        return;
      }
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(v25);
  }
}
