/*
 * XREFs of MiPeriodicGoodCitizen
 * Callers:
 *     MiAgePte
 *     MiWalkLeap
 *     MiWalkPageTablesRecursively
 * Callees:
 *     EtwTraceShouldYieldProcessor
 *     KiRemoveSystemWorkPriorityKick
 */

_BOOL8 __fastcall MiPeriodicGoodCitizen(int *a1, __int64 a2, int a3)
{
  int v4; // ecx
  __int64 v5; // r8
  int v6; // ecx
  __int64 *v7; // rax
  __int64 v8; // r10
  unsigned int *MmInternal; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rax
  int v13; // eax
  bool v14; // zf
  struct _KPRCB *v15; // rcx
  int v16; // r9d
  volatile int DpcRequestSummary; // edx
  unsigned int DpcWatchdogCount; // edi
  unsigned int DpcTimeCount; // esi
  int v20; // r8d
  _KTHREAD *NextThread; // rax
  unsigned int i; // ecx
  struct _KPRCB *CurrentPrcb; // r10
  char v25; // cl
  __int64 v26; // rdx
  _KPROCESS *Process; // r8
  unsigned __int64 KernelWaitTime; // r10
  __int64 v29; // rdx
  __int64 v30; // rcx
  int v31; // ebp
  struct _KPRCB *v32; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v34; // eax
  signed __int32 v35; // ett

  v4 = *a1;
  if ( (v4 & 2) == 0 || !a3 && ((_BYTE)a1[2] & (_BYTE)a1[40]) != 0 )
  {
    return 0LL;
  }
  v5 = *((_QWORD *)a1 + 4);
  if ( (*(_DWORD *)(v5 + 184) & 0xFu) <= 5 )
  {
    v6 = v4 & 4;
    if ( (*(_DWORD *)(v5 + 184) & 0xF) == 1 )
    {
      v7 = &qword_140E37BC0;
    }
    else
    {
      v7 = (__int64 *)(v5 + 192);
    }
    v8 = *v7;
    if ( v6 )
    {
      MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal;
      if ( MmInternal )
      {
        v10 = MmInternal[81];
      }
      else
      {
        v10 = 0LL;
      }
      if ( (*(_DWORD *)((v10 << 6) + v8) & 0x40000000) != 0 )
      {
        return 1LL;
      }
    }
    else
    {
      for ( i = 0; i < 4; ++i )
      {
        if ( (*(_DWORD *)(((unsigned __int64)i << 6) + v8) & 0x40000000) != 0 )
        {
          return 1LL;
        }
      }
    }
  }
  if ( (*a1 & 4) == 0 )
  {
    goto LABEL_21;
  }
  v11 = (((a2 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  if ( v11 == 0xFFFFF6FB7DBEDF68uLL )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v25 = *(_DWORD *)(v5 + 184) & 0xF;
    if ( v25 )
    {
      if ( v25 == 7 )
      {
        v14 = CurrentPrcb->SelfmapLockHandle[1].LockQueue.Next == 0LL;
LABEL_20:
        if ( v14 )
        {
          goto LABEL_21;
        }
        return 1LL;
      }
      v26 = 3LL;
      if ( v25 == 5 )
      {
        v26 = 0LL;
      }
    }
    else
    {
      v26 = 2LL;
    }
    v14 = CurrentPrcb->SelfmapLockHandle[v26].LockQueue.Next == 0LL;
    goto LABEL_20;
  }
  if ( (*(_DWORD *)(v5 + 184) & 0xF) == 0 && v11 >= 0xFFFFF6FB7DBED000uLL && v11 <= 0xFFFFF6FB7DBEDFFFuLL )
  {
    v30 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count;
    if ( v30 )
    {
      v13 = (*(_DWORD *)(v30 + 4LL * (((unsigned int)v11 >> 3) & 0x1FF)) & 0x40000000) != 0;
LABEL_19:
      v14 = v13 == 0;
      goto LABEL_20;
    }
  }
  if ( (*(_DWORD *)(v5 + 184) & 0xF) == 0 || v11 < 0xFFFFF6FB7DBED000uLL || v11 > 0xFFFFF6FB7DBEDFFFuLL )
  {
    v12 = *(_QWORD *)v11;
    if ( v11 >= 0xFFFFF6FB7DBED000uLL
      && v11 <= 0xFFFFF6FB7DBED7F8uLL
      && (v12 & 1) != 0
      && ((v12 & 0x20) == 0 || (v12 & 0x42) == 0)
      && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        if ( Process )
        {
          KernelWaitTime = Process[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v29 = *(_QWORD *)(KernelWaitTime + 8LL * (((unsigned int)v11 >> 3) & 0x1FF));
            if ( (v29 & 0x20) != 0 )
            {
              v12 |= 0x20uLL;
            }
            if ( (v29 & 0x42) != 0 )
            {
              v12 |= 0x42uLL;
            }
          }
        }
      }
    }
    v13 = (v12 >> 60) & 2;
    goto LABEL_19;
  }
  if ( (((unsigned int)dword_140E2E02C[(unsigned __int64)(2 * (unsigned int)((__int64)(v11 + 0x90482413000LL) >> 3)) >> 5] >> ((2 * ((__int64)(v11 + 0x90482413000LL) >> 3)) & 0x1F)) & 2) == 0 )
  {
LABEL_21:
    if ( *((_BYTE *)a1 + 9) >= 2u )
    {
      return 0LL;
    }
    v15 = KeGetCurrentPrcb();
    v16 = 0;
    DpcRequestSummary = v15->DpcRequestSummary;
    DpcWatchdogCount = v15->DpcWatchdogCount;
    DpcTimeCount = v15->DpcTimeCount;
    if ( (DpcRequestSummary & 1) != 0 )
    {
      v20 = 1;
      if ( DpcTimeCount > 7 )
      {
        if ( v15->QuantumEnd )
        {
          v31 = 1;
          goto LABEL_56;
        }
        goto LABEL_66;
      }
    }
    else
    {
      v20 = 0;
      if ( v15->NestingLevel )
      {
        if ( DpcWatchdogCount > 7 )
        {
          if ( v15->QuantumEnd )
          {
            v31 = 7;
            goto LABEL_56;
          }
          goto LABEL_66;
        }
        v16 = 1;
      }
      else
      {
        if ( (DpcRequestSummary & 0x1E) != 0 )
        {
          v31 = 2;
          goto LABEL_56;
        }
        if ( v15->QuantumEnd )
        {
          v31 = 3;
          goto LABEL_56;
        }
        NextThread = v15->NextThread;
        if ( NextThread && NextThread != v15->CurrentThread )
        {
          v31 = 4;
          goto LABEL_56;
        }
      }
    }
    if ( DpcWatchdogCount <= 7 )
    {
      return 0LL;
    }
    if ( !v20 && !v16 )
    {
LABEL_79:
      _disable();
      v15->DpcWatchdogCount = 0;
      v15->DpcTimeCount = 0;
      v32 = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)v32->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v34 = *SchedulerAssist;
        do
        {
          v35 = v34;
          v34 = _InterlockedCompareExchange(SchedulerAssist, v34 & 0xFFDFFFFF, v34);
        }
        while ( v35 != v34 );
        if ( (v34 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v32);
        }
      }
      _enable();
      v31 = 0;
LABEL_56:
      if ( (DWORD1(PerfGlobalGroupMask) & 0x4000000) != 0 )
      {
        EtwTraceShouldYieldProcessor(v31, DpcWatchdogCount, DpcTimeCount);
      }
      return v31 != 0;
    }
LABEL_66:
    if ( (DpcRequestSummary & 0x1E) != 0 )
    {
      v31 = 5;
      goto LABEL_56;
    }
    if ( v15->CurrentThread != v15->IdleThread )
    {
      v31 = 6;
      goto LABEL_56;
    }
    goto LABEL_79;
  }
  return 1LL;
}
