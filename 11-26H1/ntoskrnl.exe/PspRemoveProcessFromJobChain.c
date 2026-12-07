/*
 * XREFs of PspRemoveProcessFromJobChain
 * Callers:
 *     PspAssignProcessToJob
 *     PspEnforceLimitsJobPostCallback
 *     PspProcessDelete
 *     PspRundownSingleProcess
 *     PspTerminateProcessesJobCallback
 * Callees:
 *     EtwTraceJobRemoveProcess
 *     Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline
 *     KiLeaveCriticalRegionUnsafe
 *     memset_0
 *     PspChangeProcessExecutionState
 *     PspChangeProcessExecutionStateLegacy
 *     PspFoldProcessAccountingIntoJob
 *     PspInitializeProcessExecutionState
 *     PspLockJobExclusiveUnlessRoot
 *     PspLockRootJobFromProcess
 *     PspRequestProcessExecutionState
 *     PspRequestProcessExecutionStateLegacy
 *     PspSendJobNotification
 *     PspSubtractAccountingValues
 *     PspUnlinkJobProcess
 *     PspUnlockJobExclusive
 *     PspUnlockJobExclusiveUnlessRoot
 *     PsQueryStatisticsProcess
 *     PsTerminateProcess
 */

void __fastcall PspRemoveProcessFromJobChain(PEPROCESS Process, _QWORD *a2, unsigned int a3, unsigned int a4)
{
  int v4; // eax
  unsigned int v6; // r15d
  struct _KTHREAD *CurrentThread; // r14
  int v9; // r12d
  char v10; // r13
  __int64 v11; // rsi
  __int64 v12; // rdi
  _QWORD *v13; // r14
  _QWORD *v14; // rax
  bool v15; // [rsp+28h] [rbp-69h]
  char v16; // [rsp+29h] [rbp-68h]
  __int64 v17; // [rsp+30h] [rbp-61h] BYREF
  __int64 v18; // [rsp+38h] [rbp-59h] BYREF
  struct _KTHREAD *v19; // [rsp+40h] [rbp-51h]
  unsigned __int64 v20[20]; // [rsp+48h] [rbp-49h] BYREF
  char v21; // [rsp+F8h] [rbp+67h] BYREF
  _QWORD *v22; // [rsp+100h] [rbp+6Fh]
  unsigned int v23; // [rsp+108h] [rbp+77h]

  v23 = a3;
  v22 = a2;
  v4 = HIDWORD(Process[3].ActiveGroupsMask.Masks[1]);
  v17 = 0LL;
  v18 = 0LL;
  v6 = a3;
  v21 = 0;
  if ( (v4 & 0x1000) == 0 || (a3 & 1) != 0 )
  {
    memset_0(v20, 0, 0x68uLL);
    CurrentThread = KeGetCurrentThread();
    v19 = CurrentThread;
    v15 = !_interlockedbittestandset((volatile signed __int32 *)&Process[1].DirectoryTableBase, 0);
    v16 = 0;
    if ( (v6 & 2) != 0
      && (Process[1].DirectoryTableBase & 0x400000000000000LL) != 0
      && (Process[3].ActiveGroupsMask.Masks[1] & 0x4000000000LL) == 0 )
    {
      PsTerminateProcess(Process, a4);
      v16 = 1;
    }
    v9 = 1;
    PspLockRootJobFromProcess((__int64)Process, (__int64)CurrentThread, &v17, &v18);
    if ( (PerfGlobalGroupMask & 0x80000) != 0 )
    {
      EtwTraceJobRemoveProcess((__int64)Process, v6, a4);
    }
    if ( (v6 & 4) == 0 || _interlockedbittestandset((volatile signed __int32 *)&Process[1].DirectoryTableBase, 1u) )
    {
      v10 = 0;
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)&Process[1].DirectoryTableBase, 0xFFFFFFDF);
      PsQueryStatisticsProcess((__int64)Process, v20);
      v10 = 1;
    }
    v11 = v17;
    v12 = v17;
    if ( v17 )
    {
      v13 = v22;
      do
      {
        PspLockJobExclusiveUnlessRoot(v12);
        if ( v15 )
        {
          --*(_DWORD *)(v12 + 216);
          if ( (Process[3].ActiveGroupsMask.Masks[1] & 0x2000000000LL) != 0 )
          {
            --*(_DWORD *)(v12 + 1460);
          }
        }
        if ( (v6 & 8) != 0 && v15 )
        {
          ++*(_DWORD *)(v12 + 220);
        }
        if ( v13 && (!*v13 || *v13 == v12) && *(_QWORD *)(v12 + 552) && ((1 << v13[1]) & *(_DWORD *)(v12 + 1104)) != 0 )
        {
          PspSendJobNotification(v12, v13[1], v13[2], 0);
        }
        if ( v10 )
        {
          PspFoldProcessAccountingIntoJob(v12, (__int64)Process, (__int64 *)v20);
          if ( v12 != Process[1].Padding[3] || *(_DWORD *)(v12 + 1464) == PspEnforcementSequenceNumber )
          {
            if ( v9 == 1 )
            {
              v14 = (_QWORD *)(v12 + 1352);
              if ( v12 + 1352 < (unsigned __int64)(v12 + 1456) )
              {
                while ( !*v14 )
                {
                  if ( (unsigned __int64)++v14 >= v12 + 1456 )
                  {
                    goto LABEL_37;
                  }
                }
                PspSubtractAccountingValues((unsigned __int64 *)(v12 + 1352), v20);
                v9 = 2;
              }
            }
          }
          else
          {
            v9 = 0;
          }
        }
LABEL_37:
        PspUnlockJobExclusiveUnlessRoot(v12);
        v12 = *(_QWORD *)(v12 + 1304);
      }
      while ( v12 );
      v11 = v17;
      CurrentThread = v19;
      LOBYTE(v6) = v23;
    }
    PspLockJobExclusiveUnlessRoot(v11);
    if ( (v6 & 1) != 0 )
    {
      PspUnlinkJobProcess(v11, (__int64)Process);
      PspUnlockJobExclusiveUnlessRoot(v11);
      PspUnlockJobExclusive(v18, (__int64)CurrentThread);
    }
    else
    {
      if ( v15 && (Process[1].DirectoryTableBase & 4) != 0 && !v16 )
      {
        PspInitializeProcessExecutionState(&v21);
        if ( (unsigned int)Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline() )
        {
          PspRequestProcessExecutionState((__int64)Process, v21, 0, 7);
        }
        else
        {
          PspRequestProcessExecutionStateLegacy((__int64)Process, v21, 0);
        }
      }
      PspUnlockJobExclusiveUnlessRoot(v11);
      PspUnlockJobExclusive(v18, (__int64)CurrentThread);
      --CurrentThread->KernelApcDisable;
      if ( (unsigned int)Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline() )
      {
        PspChangeProcessExecutionState(Process);
      }
      else
      {
        PspChangeProcessExecutionStateLegacy(Process);
      }
      KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
    }
  }
}
