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
  __int64 v5; // rdx
  __int64 WorkingSetSwapSupport; // rax
  KIRQL v7; // dl
  __int64 *v8; // rdi
  unsigned __int64 *v9; // r15
  unsigned __int64 *p_ReadyTime; // rax
  LONG *v11; // rcx
  char v12; // bl
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned int v15; // ebx
  LONG *v16; // rcx
  _OWORD v18[2]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v19; // [rsp+40h] [rbp-58h]

  v19 = 0LL;
  p_Blink = &Process[2].ReadyListHead.Blink;
  memset(v18, 0, sizeof(v18));
  v3 = 0LL;
  EtwTraceWorkingSetSwap(Process, 3, (__int64)v18);
  v4 = *((_QWORD *)qword_140E2EF88 + HIWORD(Process[2].ProcessListEntry.Blink));
  LOBYTE(v5) = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 1304));
  WorkingSetSwapSupport = MiGetWorkingSetSwapSupport((__int64)p_Blink, v5);
  v8 = (__int64 *)WorkingSetSwapSupport;
  if ( WorkingSetSwapSupport )
  {
    if ( WorkingSetSwapSupport == 1 )
    {
      v15 = -1073740682;
    }
    else if ( WorkingSetSwapSupport == 2 )
    {
      v15 = -1073741558;
    }
    else
    {
      v9 = (unsigned __int64 *)&unk_140E37BD8;
      p_ReadyTime = (unsigned __int64 *)&unk_140E37BD8;
      if ( (Process[2].ContextSwitches & 0xF) != 1 )
      {
        p_ReadyTime = &Process[2].ReadyTime;
      }
      *p_ReadyTime = 1LL;
      v11 = (LONG *)(v4 + 1304);
      if ( v7 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v11);
      }
      else
      {
        ExReleaseSpinLockExclusive(v11, v7);
      }
      if ( *(_DWORD *)(v4 + 1316) != -1 )
      {
        MiInSwapStore(Process);
      }
      v12 = 0;
      if ( Process[3].ProcessListEntry.Blink && *(_QWORD *)(*v8 + 16) )
      {
        v3 = MiReAllocateWorkingSetSwapSupport(*v8);
        if ( v3 )
        {
          v12 = (*(_BYTE *)(*v8 + 32) & 1) == 0;
        }
        if ( (unsigned int)VmCheckLargePageInswap((__int64)Process) )
        {
          v12 |= 4u;
        }
      }
      MiProcessWsInSwapSupport(*v8, v12);
      if ( v3 )
      {
        VmPrefetchVirtualAddresses(*v3, (unsigned __int64)v3[2], 0);
      }
      v13 = v8[7];
      if ( v13 )
      {
        MiProcessWsInSwapSupport(v13, 1);
      }
      if ( v8[1] )
      {
        v8[5] = (__int64)v8;
        v8[4] = (__int64)MiInSwapSharedWorkingSetWorker;
        v8[2] = 0LL;
        ObfReferenceObjectWithTag(Process, 'sWmM');
        v8[6] = (__int64)Process;
        ExQueueWorkItemToPartition(v8 + 2, 3, 0xFFFFFFFF);
      }
      else
      {
        MiFreeWorkingSetSwapContext(v4, (__int64)v8);
      }
      LOBYTE(v14) = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 1304));
      if ( MiGetWorkingSetSwapSupport((__int64)p_Blink, v14) == 1 )
      {
        if ( (Process[2].ContextSwitches & 0xF) != 1 )
        {
          v9 = &Process[2].ReadyTime;
        }
        *v9 = 0LL;
      }
      v15 = 0;
    }
  }
  else
  {
    v15 = -1073741275;
  }
  v16 = (LONG *)(v4 + 1304);
  if ( v7 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v16);
  }
  else
  {
    ExReleaseSpinLockExclusive(v16, v7);
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  MiContractWsSwapPageFile(v4);
  LODWORD(v19) = v15;
  EtwTraceWorkingSetSwap(Process, 1, (__int64)v18);
  return v15;
}
