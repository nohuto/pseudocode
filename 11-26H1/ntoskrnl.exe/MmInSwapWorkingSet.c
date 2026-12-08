/*
 * XREFs of MmInSwapWorkingSet
 * Callers:
 *     PspChangeProcessExecutionState
 *     PspChangeProcessExecutionStateLegacy
 * Callees:
 *     __security_check_cookie
 *     EtwTraceWorkingSetSwap
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExQueueWorkItemToPartition
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiContractWsSwapPageFile
 *     MiFreeWorkingSetSwapContext
 *     MiGetWorkingSetSwapSupport
 *     MiInSwapStore
 *     MiProcessWsInSwapSupport
 *     MiReAllocateWorkingSetSwapSupport
 *     ObfReferenceObjectWithTag
 *     VmCheckLargePageInswap
 *     VmPrefetchVirtualAddresses
 */

__int64 __fastcall MmInSwapWorkingSet(PEPROCESS Process)
{
  struct _LIST_ENTRY **p_Blink; // r12
  void **v3; // r14
  __int64 v4; // r13
  __int64 WorkingSetSwapSupport; // rax
  KIRQL v6; // dl
  __int64 *v7; // rdi
  unsigned __int64 *v8; // r15
  unsigned __int64 *p_ReadyTime; // rax
  LONG *v10; // rcx
  char v11; // bl
  __int64 v12; // rcx
  unsigned int v13; // ebx
  LONG *v14; // rcx
  _OWORD v16[2]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v17; // [rsp+40h] [rbp-58h]

  v17 = 0LL;
  p_Blink = &Process[2].ReadyListHead.Blink;
  memset(v16, 0, sizeof(v16));
  v3 = 0LL;
  EtwTraceWorkingSetSwap(Process, 3, (__int64)v16);
  v4 = *((_QWORD *)qword_140E2EF88 + HIWORD(Process[2].ProcessListEntry.Blink));
  ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 1304));
  WorkingSetSwapSupport = MiGetWorkingSetSwapSupport((__int64)p_Blink);
  v7 = (__int64 *)WorkingSetSwapSupport;
  if ( WorkingSetSwapSupport )
  {
    if ( WorkingSetSwapSupport == 1 )
    {
      v13 = -1073740682;
    }
    else if ( WorkingSetSwapSupport == 2 )
    {
      v13 = -1073741558;
    }
    else
    {
      v8 = (unsigned __int64 *)&unk_140E37BD8;
      p_ReadyTime = (unsigned __int64 *)&unk_140E37BD8;
      if ( (Process[2].ContextSwitches & 0xF) != 1 )
      {
        p_ReadyTime = &Process[2].ReadyTime;
      }
      *p_ReadyTime = 1LL;
      v10 = (LONG *)(v4 + 1304);
      if ( v6 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v10);
      }
      else
      {
        ExReleaseSpinLockExclusive(v10, v6);
      }
      if ( *(_DWORD *)(v4 + 1316) != -1 )
      {
        MiInSwapStore(Process);
      }
      v11 = 0;
      if ( Process[3].ProcessListEntry.Blink && *(_QWORD *)(*v7 + 16) )
      {
        v3 = MiReAllocateWorkingSetSwapSupport(*v7);
        if ( v3 )
        {
          v11 = (*(_BYTE *)(*v7 + 32) & 1) == 0;
        }
        if ( (unsigned int)VmCheckLargePageInswap((__int64)Process) )
        {
          v11 |= 4u;
        }
      }
      MiProcessWsInSwapSupport(*v7, v11);
      if ( v3 )
      {
        VmPrefetchVirtualAddresses(*v3, (unsigned __int64)v3[2], 0);
      }
      v12 = v7[7];
      if ( v12 )
      {
        MiProcessWsInSwapSupport(v12, 1);
      }
      if ( v7[1] )
      {
        v7[5] = (__int64)v7;
        v7[4] = (__int64)MiInSwapSharedWorkingSetWorker;
        v7[2] = 0LL;
        ObfReferenceObjectWithTag(Process, 'sWmM');
        v7[6] = (__int64)Process;
        ExQueueWorkItemToPartition(v7 + 2, 3, 0xFFFFFFFF);
      }
      else
      {
        MiFreeWorkingSetSwapContext(v4, (__int64)v7);
      }
      ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 1304));
      if ( MiGetWorkingSetSwapSupport((__int64)p_Blink) == 1 )
      {
        if ( (Process[2].ContextSwitches & 0xF) != 1 )
        {
          v8 = &Process[2].ReadyTime;
        }
        *v8 = 0LL;
      }
      v13 = 0;
    }
  }
  else
  {
    v13 = -1073741275;
  }
  v14 = (LONG *)(v4 + 1304);
  if ( v6 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v14);
  }
  else
  {
    ExReleaseSpinLockExclusive(v14, v6);
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  MiContractWsSwapPageFile(v4);
  LODWORD(v17) = v13;
  EtwTraceWorkingSetSwap(Process, 1, (__int64)v16);
  return v13;
}
