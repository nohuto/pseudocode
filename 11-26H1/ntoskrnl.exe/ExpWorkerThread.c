/*
 * XREFs of ExpWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     DbgPrintEx
 *     EtwTraceThreadWorkItem
 *     ExpPartitionCreateThreadIfNecessary
 *     ExpWorkQueueHealthMetricsEnabled
 *     ExpWorkQueueUpdateHealthMetricsOnRemove
 *     KeGetEffectiveIrql
 *     KeQueryNodeActiveAffinityEx
 *     KeRemovePriQueue
 *     KeRevertToUserGroupAffinityThread
 *     KeSetEvent
 *     KeSetKernelStackSwapEnable
 *     KeSetUserAffinityThread
 *     KxReenterRetpolinedCode
 *     memset_0
 *     PsGetIoPriorityThread
 *     PsGetPagePriorityThread
 */

BOOLEAN __fastcall ExpWorkerThread(ULONG_PTR a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 *v3; // r8
  __int64 v4; // rsi
  PVOID *v5; // r14
  char v6; // r13
  int v7; // eax
  unsigned int *p_SystemCallNumber; // r12
  __int64 v9; // rax
  _QWORD *BugCheckParameter4; // rdi
  __int64 (__fastcall *v11)(); // rsi
  const void *v12; // r14
  unsigned int Queue; // eax
  _KAFFINITY_EX *UserAffinity; // r10
  unsigned __int16 Count; // r8
  struct _KAFFINITY_EX *v16; // r9
  unsigned __int16 v17; // dx
  signed __int32 v18; // edx
  int v19; // eax
  signed __int32 v20; // ecx
  unsigned int v21; // edi
  BOOLEAN result; // al
  unsigned int PagePriorityThread; // eax
  int IoPriorityThread; // eax
  unsigned __int8 EffectiveIrql; // al
  signed __int32 v26[8]; // [rsp+0h] [rbp-100h] BYREF
  __int64 *v27; // [rsp+30h] [rbp-D0h]
  unsigned __int16 *v28; // [rsp+38h] [rbp-C8h]
  PVOID *v29; // [rsp+40h] [rbp-C0h]
  __int64 v30; // [rsp+48h] [rbp-B8h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+50h] [rbp-B0h] BYREF
  struct _KAFFINITY_EX v32; // [rsp+60h] [rbp-A0h] BYREF

  PreviousAffinity = 0LL;
  memset_0(&v32, 0, sizeof(v32));
  CurrentThread = KeGetCurrentThread();
  v3 = &v30;
  v4 = *(_QWORD *)(a1 + 696);
  v5 = *(PVOID **)(a1 + 688);
  v6 = 1;
  v30 = 0LL;
  v7 = *((_DWORD *)&CurrentThread[1].SwapListEntry + 3);
  v27 = &v30;
  v28 = (unsigned __int16 *)v4;
  v29 = v5;
  if ( (v7 & 1) != 0 )
  {
    __fastfail(0x38u);
  }
  *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) = v7 | 1;
  _InterlockedOr(v26, 0);
  if ( !ExpWorkersCanSwap )
  {
    KeSetKernelStackSwapEnable(0);
    v3 = &v30;
  }
  p_SystemCallNumber = &CurrentThread[1].SystemCallNumber;
  do
  {
    while ( 1 )
    {
LABEL_7:
      while ( 1 )
      {
        v9 = KeRemovePriQueue(a1, 0, 0, (__int64)v3);
        BugCheckParameter4 = (_QWORD *)v9;
        if ( !v6 )
        {
          break;
        }
        v6 = 0;
        *(_BYTE *)(a1 + 720) = 0;
        _InterlockedAnd((volatile signed __int32 *)(a1 + 712), 0xFFFFBFFF);
        v3 = 0LL;
        v27 = 0LL;
        if ( v9 != 258 )
        {
          goto LABEL_11;
        }
      }
      v3 = v27;
LABEL_11:
      if ( v9 == 258 || v9 == 128 )
      {
        break;
      }
      ExpPartitionCreateThreadIfNecessary((__int64)v5, v4, a1);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 704));
      v11 = (__int64 (__fastcall *)())BugCheckParameter4[2];
      v12 = (const void *)BugCheckParameter4[3];
      if ( ExpWorkQueueHealthMetricsEnabled(v29, *(_DWORD *)(a1 + 728)) )
      {
        ExpWorkQueueUpdateHealthMetricsOnRemove(a1, (__int64)BugCheckParameter4, 0LL);
      }
      if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x8000000) != 0 )
      {
        EtwTraceThreadWorkItem(v11, 1344);
        guard_dispatch_icall_no_overrides((__int64)v12);
        EtwTraceThreadWorkItem(v11, 1345);
      }
      else
      {
        guard_dispatch_icall_no_overrides((__int64)v12);
      }
      if ( (KeGetPcr()->Prcb.BpbRetpolineState.AllFlags & 1) != 0 )
      {
        KxReenterRetpolinedCode();
      }
      if ( CurrentThread->MutantListHead.Flink != &CurrentThread->MutantListHead )
      {
        KeBugCheckEx(0x39u, (ULONG_PTR)v11, (ULONG_PTR)v12, (ULONG_PTR)BugCheckParameter4, 0LL);
      }
      if ( CurrentThread->WaitBlock[3].SpareLong )
      {
        KeBugCheckEx(1u, (ULONG_PTR)v11, CurrentThread->ApcStateIndex, CurrentThread->CombinedApcDisable, 1uLL);
      }
      if ( KeGetEffectiveIrql() )
      {
        EffectiveIrql = KeGetEffectiveIrql();
        KeBugCheckEx(0xE1u, (ULONG_PTR)v11, EffectiveIrql, (ULONG_PTR)v12, (ULONG_PTR)BugCheckParameter4);
      }
      if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
      {
        KeBugCheckEx(0xDFu, (ULONG_PTR)v11, (ULONG_PTR)v12, (ULONG_PTR)BugCheckParameter4, 0LL);
      }
      if ( KeGetCurrentThread()->ApcStateIndex == 1 )
      {
        KeBugCheckEx(
          5u,
          (ULONG_PTR)CurrentThread->Process,
          (ULONG_PTR)CurrentThread->ApcState.Process,
          CurrentThread->ApcStateIndex,
          (ULONG_PTR)CurrentThread);
      }
      if ( CurrentThread[1].WaitBlock[3].WaitListEntry.Blink != (struct _LIST_ENTRY *)-3LL )
      {
        KeBugCheckEx(0x19Au, (ULONG_PTR)v11, (ULONG_PTR)v12, (ULONG_PTR)BugCheckParameter4, 0LL);
      }
      if ( (unsigned int)PsGetIoPriorityThread((__int64)CurrentThread) != 2 )
      {
        IoPriorityThread = PsGetIoPriorityThread((__int64)CurrentThread);
        KeBugCheckEx(0x128u, (ULONG_PTR)v11, IoPriorityThread, (ULONG_PTR)v12, (ULONG_PTR)BugCheckParameter4);
      }
      if ( (unsigned int)PsGetPagePriorityThread((__int64)CurrentThread) != 5 )
      {
        PagePriorityThread = PsGetPagePriorityThread((__int64)CurrentThread);
        KeBugCheckEx(0x129u, (ULONG_PTR)v11, PagePriorityThread, (ULONG_PTR)v12, (ULONG_PTR)BugCheckParameter4);
      }
      Queue = (unsigned int)CurrentThread[1].Queue;
      if ( (Queue & 0x100) != 0 )
      {
        KeBugCheckEx(0x15Bu, (ULONG_PTR)v11, (Queue >> 9) & 7, (ULONG_PTR)v12, (ULONG_PTR)BugCheckParameter4);
      }
      if ( CurrentThread->CpuSetWorkloadClass )
      {
        KeBugCheckEx(
          0x1D6u,
          (ULONG_PTR)v11,
          CurrentThread->CpuSetWorkloadClass,
          (ULONG_PTR)v12,
          (ULONG_PTR)BugCheckParameter4);
      }
      if ( (CurrentThread->MiscFlags & 8) != 0 )
      {
        DbgPrintEx(
          0,
          0,
          "EXWORKER: worker exit with system affinity set, worker routine %p, parameter %p, item %p\n",
          v11,
          v12,
          BugCheckParameter4);
        PreviousAffinity = 0LL;
        KeRevertToUserGroupAffinityThread(&PreviousAffinity);
      }
      *(_QWORD *)&v32.Count = 2097153LL;
      memset_0(&v32.8, 0, sizeof(v32.8));
      KeQueryNodeActiveAffinityEx(*v28, &v32.Count, 0LL);
      UserAffinity = CurrentThread->UserAffinity;
      Count = v32.Count;
      if ( v32.Count >= UserAffinity->Count )
      {
        v16 = &v32;
        Count = UserAffinity->Count;
      }
      else
      {
        v16 = CurrentThread->UserAffinity;
      }
      v17 = 0;
      if ( Count )
      {
        while ( v32.Bitmap[v17] == UserAffinity->Bitmap[v17] )
        {
          if ( ++v17 >= Count )
          {
            goto LABEL_41;
          }
        }
LABEL_43:
        KeSetUserAffinityThread((__int64)CurrentThread, &v32);
      }
      else
      {
LABEL_41:
        while ( v17 < v16->Count )
        {
          if ( v16->Bitmap[v17] )
          {
            goto LABEL_43;
          }
          ++v17;
        }
      }
      v3 = v27;
      if ( CurrentThread[1].WaitBlock[1].WaitListEntry.Flink )
      {
        DbgPrintEx(
          0,
          0,
          "EXWORKER: worker exit with activity ID set, worker routine %p, parameter %p, item %p\n",
          v11,
          v12,
          BugCheckParameter4);
        v3 = v27;
        KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink = 0LL;
      }
      v5 = v29;
      v4 = (__int64)v28;
    }
  }
  while ( (*(_DWORD *)(a1 + 712) & 0x8000) == 0
       && (*(unsigned int **)p_SystemCallNumber != p_SystemCallNumber || *(_DWORD *)(a1 + 4)) );
  _m_prefetchw((const void *)(a1 + 712));
  v18 = *(_DWORD *)(a1 + 712);
  do
  {
    v19 = (v18 & 0x3FFF) - 1;
    if ( (v18 & 0x8000) == 0 && ((v18 & 0x4000) != 0 || v19 < *(_DWORD *)(a1 + 716)) )
    {
      goto LABEL_7;
    }
    v20 = v18;
    v21 = v19 | v18 & 0xFFFFC000;
    v18 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 712), v21, v18);
  }
  while ( v18 != v20 );
  if ( *(unsigned int **)p_SystemCallNumber != p_SystemCallNumber )
  {
    KeBugCheckEx(0x1D2u, 0LL, (ULONG_PTR)CurrentThread, 0LL, 0LL);
  }
  *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) &= ~1u;
  result = KeSetKernelStackSwapEnable(1u);
  if ( v21 == 0x8000 )
  {
    return KeSetEvent(*(PRKEVENT *)(a1 + 736), 0, 0);
  }
  return result;
}
