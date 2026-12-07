/*
 * XREFs of PspAssignProcessToJob
 * Callers:
 *     PsAssignProcessToJobObject
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExfTryToWakePushLock
 *     ExReleaseRundownProtection_0
 *     Feature_2564009272__private_IsEnabledDeviceUsageNoInline
 *     Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KiLeaveCriticalRegionUnsafe
 *     MmAssignProcessToJob
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PspApplyJobChainLimitsToProcess
 *     PspApplyWorkingSetLimitsToProcess
 *     PspAssignJobCpuPartitionToProcess
 *     PspChangeProcessExecutionState
 *     PspChangeProcessExecutionStateLegacy
 *     PspChargeJobWakeCounter
 *     PspDoesJobHierarchyPermitUILimits
 *     PspEstablishJobHierarchy
 *     PspGetJobAssignmentDisposition
 *     PspGetJobLockHierarchyForAssignment
 *     PspGetNextJobProcess
 *     PspIncrementJobChainProcessCounts
 *     PspIsJobMovable
 *     PspLockJobAssignment
 *     PspLockJobsAndProcessExclusive
 *     PspLockProcessExclusive
 *     PspQuitNextJobProcess
 *     PspRemoveProcessFromJobChain
 *     PspUnlockJobAssignment
 *     PspUnlockJobsAndProcessExclusive
 *     PspUnlockProcessExclusive
 *     PspValidateJobAssignmentCpuPartition
 *     PspValidateJobAssignmentDiskIoAttribution
 *     PspValidateJobAssignmentMemoryPartition
 *     PspValidateJobAssignmentSiloPolicy
 *     PspValidateJobChainLimits
 *     PsQueryProcessAttributes
 */

__int64 __fastcall PspAssignProcessToJob(_EJOB *Object, PEPROCESS Process, _EJOB *a3, int a4)
{
  int v4; // r15d
  char v5; // bl
  struct _KTHREAD *CurrentThread; // r12
  PEPROCESS NextJobProcess; // rsi
  unsigned int v11; // r13d
  int v12; // edi
  int v13; // ecx
  bool v14; // zf
  int JobAssignmentDisposition; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // r9d
  int v19; // ecx
  _EJOB *v20; // r12
  __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rdx
  char v24; // bl
  char v25; // r8
  __int64 v27; // [rsp+40h] [rbp-29h] BYREF
  struct _KTHREAD *v28; // [rsp+48h] [rbp-21h]
  __int128 v29; // [rsp+50h] [rbp-19h] BYREF
  __int64 v30; // [rsp+60h] [rbp-9h]
  _OWORD v31[2]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v32; // [rsp+88h] [rbp+1Fh]
  char v33; // [rsp+D8h] [rbp+6Fh] BYREF
  char v34; // [rsp+E8h] [rbp+7Fh]

  v33 = 0;
  v4 = 0;
  v29 = 0LL;
  v30 = 0LL;
  v5 = 0;
  CurrentThread = KeGetCurrentThread();
  v28 = CurrentThread;
  v32 = 0LL;
  NextJobProcess = Process;
  LODWORD(v27) = 0;
  memset(v31, 0, sizeof(v31));
  if ( a4 == 5 )
  {
    a3 = (_EJOB *)Process[1].Padding[3];
    NextJobProcess = (PEPROCESS)PspGetNextJobProcess((__int64)Object, (__int64)CurrentThread, &v29, 0LL);
    ObfReferenceObjectWithTag(NextJobProcess, 'bJsP');
    v5 = 1;
    PspQuitNextJobProcess((__int64)Object, (__int64)CurrentThread, &v29, NextJobProcess);
  }
  if ( NextJobProcess )
  {
    if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)&NextJobProcess[1].ProfileListHead.Blink) )
    {
      v11 = -1073741558;
      v12 = -1073741558;
      goto LABEL_64;
    }
    v5 |= 0x10u;
  }
  v34 = v5;
  PspGetJobLockHierarchyForAssignment((__int64)Object, (__int64)NextJobProcess, (__int64)a3, a4, (__int64)v31);
  v5 |= 6u;
  PspLockJobAssignment((__int64)CurrentThread);
  PspLockJobsAndProcessExclusive(
    (unsigned int *)v31,
    (__int64)NextJobProcess,
    (__int64)CurrentThread,
    (struct _KLOCK_ENTRIES *)1);
  if ( a4 == 5 )
  {
    if ( PspIsJobMovable((__int64)Object) )
    {
      v4 = 5;
      if ( (_EJOB *)NextJobProcess[1].Padding[3] == Object
        && (NextJobProcess[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
      {
LABEL_12:
        if ( NextJobProcess && v4 != 5 )
        {
          a3 = (_EJOB *)NextJobProcess[1].Padding[3];
        }
        if ( v4 == 4 && (Object->JobFlags & 0x10) != 0 )
        {
          v13 = Object->JobFlags2 & 0x10;
          if ( (a3->JobFlags & 0x10) != 0 )
          {
            if ( v13 )
            {
              goto LABEL_31;
            }
            v14 = (a3->JobFlags2 & 0x10) == 0;
          }
          else
          {
            v14 = !PspDoesJobHierarchyPermitUILimits(a3, v13 != 0 ? 1 : 3);
          }
          if ( v14 )
          {
            goto LABEL_31;
          }
        }
        if ( PspValidateJobAssignmentSiloPolicy(Object, a3, (__int64)NextJobProcess, v4)
          && PspValidateJobAssignmentMemoryPartition((__int64)Object, (__int64)a3, (__int64)NextJobProcess, v4)
          && PspValidateJobAssignmentCpuPartition((__int64)Object, v16, v17, v18)
          && (v4 != 5 || (Object->EffectiveLimitFlags & 1) == 0)
          && (((v4 - 4) & 0xFFFFFFFC) != 0 || v4 == 6 || (unsigned int)a3->NestingDepth + 1 <= 0x64) )
        {
          if ( ((v4 - 4) & 0xFFFFFFFC) == 0 && v4 != 6 )
          {
            v19 = 0;
            while ( (unsigned int)(v19 - 1) <= 1
                 || !_bittest((const signed __int32 *)&Object->1552, 0x19u)
                 || !_bittest((const signed __int32 *)&a3->1552, 0x19u) )
            {
              if ( ++v19 >= 3 )
              {
                goto LABEL_47;
              }
            }
            goto LABEL_31;
          }
LABEL_47:
          if ( PspValidateJobAssignmentDiskIoAttribution((__int64)Object, (__int64)a3, v4) )
          {
            switch ( v4 )
            {
              case 1:
              case 3:
                v21 = (__int64)a3;
                break;
              case 4:
                v21 = 0LL;
                break;
              case 5:
                v20 = a3;
                v21 = 0LL;
LABEL_57:
                v27 = v21;
                if ( v20 )
                {
                  v12 = PspValidateJobChainLimits((__int64)v20, v21, (__int64)NextJobProcess, 0);
                  if ( v12 < 0 )
                  {
LABEL_62:
                    CurrentThread = v28;
                    goto LABEL_63;
                  }
                }
LABEL_59:
                v12 = PspEstablishJobHierarchy((char *)Object, (unsigned __int64)NextJobProcess, (__int64)a3, v4);
                if ( v12 >= 0 )
                {
                  if ( NextJobProcess )
                  {
                    if ( (Object->JobFlags & 0x1000) != 0 )
                    {
                      v22 = 0LL;
                      do
                      {
                        if ( (*((_DWORD *)&NextJobProcess[4].Header.WaitListHead.Flink + (int)v22) & 0x7FFFFFFF) != 0 )
                        {
                          PspChargeJobWakeCounter(
                            Object,
                            a3,
                            v22,
                            *((_DWORD *)&NextJobProcess[4].Header.WaitListHead.Flink + (int)v22) & 0x7FFFFFFF,
                            9,
                            0LL,
                            6451018LL);
                        }
                        _interlockedbittestandset(
                          (volatile signed __int32 *)&NextJobProcess[4].Header.WaitListHead + v22,
                          0x1Fu);
                        v22 = (unsigned int)(v22 + 1);
                      }
                      while ( (unsigned int)v22 < 7 );
                      if ( (NextJobProcess[4].DirectoryTableBase & 0x7FFFFFFF00000000LL) != 0 )
                      {
                        PspChargeJobWakeCounter(
                          Object,
                          a3,
                          0,
                          HIDWORD(NextJobProcess[4].DirectoryTableBase) & 0x7FFFFFFF,
                          13,
                          0LL,
                          6451018LL);
                      }
                      _interlockedbittestandset(
                        (volatile signed __int32 *)&NextJobProcess[4].DirectoryTableBase + 1,
                        0x1Fu);
                    }
                    if ( (_InterlockedExchangeAdd64(
                            (volatile signed __int64 *)&NextJobProcess[1].Header.Lock,
                            0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                    {
                      ExfTryToWakePushLock((volatile signed __int64 *)&NextJobProcess[1].Header.Lock);
                    }
                    KeAbPostRelease((ULONG_PTR)&NextJobProcess[1]);
                    v23 = v27;
                    v24 = v34 | 0xE;
                    v34 |= 0xEu;
                    if ( v4 == 4 )
                    {
                      v23 = (__int64)a3;
                    }
                    PspIncrementJobChainProcessCounts((__int64)v20, v23, (__int64)NextJobProcess, 0);
                    PspApplyJobChainLimitsToProcess((__int64)Object, (__int64)a3, (__int64)NextJobProcess);
                    CurrentThread = v28;
                    PspUnlockJobsAndProcessExclusive((int *)v31, 0LL, (__int64)v28);
                    v5 = v24 & 0xFB;
                    if ( (Object->JobFlags & 0x1000000) == 0 )
                    {
                      PsQueryProcessAttributes((__int64)NextJobProcess, &v33, 0LL);
                      if ( v33 )
                      {
                        _InterlockedOr((volatile signed __int32 *)&Object->1552, 0x1000000u);
                      }
                      else
                      {
                        _InterlockedOr((volatile signed __int32 *)&Object->1552, 0x1800000u);
                      }
                    }
                    v12 = PspApplyWorkingSetLimitsToProcess((__int64)NextJobProcess);
                    if ( v12 >= 0 )
                    {
                      if ( !Object->CpuPartitionObject
                        || (PspLockProcessExclusive((__int64)NextJobProcess, (__int64)CurrentThread),
                            v12 = PspAssignJobCpuPartitionToProcess(
                                    (__int64)NextJobProcess,
                                    (__int64 *)Object->CpuPartitionObject),
                            PspUnlockProcessExclusive((__int64)NextJobProcess, (__int64)CurrentThread),
                            v12 >= 0) )
                      {
                        v25 = 0;
                        if ( v4 == 5 )
                        {
                          v25 = 4;
                        }
                        if ( (unsigned int)MmAssignProcessToJob((__int64)NextJobProcess, (__int64)a3, v25) )
                        {
                          PspUnlockJobAssignment((__int64)CurrentThread);
                          v5 = v34 & 0xF9;
                          --CurrentThread->KernelApcDisable;
                          if ( (unsigned int)Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline() )
                          {
                            PspChangeProcessExecutionState(NextJobProcess);
                          }
                          else
                          {
                            PspChangeProcessExecutionStateLegacy(NextJobProcess);
                          }
                          KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
                          if ( Object->UIRestrictionsClass
                            && (unsigned __int8)IsWin32kJobNotifyCallOutPresent()
                            && Object->SessionId <= 0xFFFFFFFD )
                          {
                            Win32kJobAddProcessNotify((__int64)Object, (__int64)NextJobProcess);
                          }
                          if ( v4 == 5 )
                          {
                            v12 = -1073741267;
                            v5 |= 0x20u;
                          }
                        }
                        else
                        {
                          v12 = -1073741756;
                        }
                      }
                    }
                    goto LABEL_63;
                  }
                  v12 = 0;
                }
                goto LABEL_62;
              default:
                v20 = 0LL;
                v27 = 0LL;
                goto LABEL_59;
            }
            v20 = Object;
            goto LABEL_57;
          }
        }
LABEL_31:
        v12 = -1073741637;
        goto LABEL_63;
      }
    }
    goto LABEL_9;
  }
  JobAssignmentDisposition = PspGetJobAssignmentDisposition((__int64)Object, (__int64)NextJobProcess, (__int64)a3, &v27);
  v4 = v27;
  if ( JobAssignmentDisposition < 0 )
  {
LABEL_9:
    v12 = -1073741790;
    goto LABEL_63;
  }
  if ( (_DWORD)v27 != a4 )
  {
LABEL_22:
    v12 = -1073741267;
    goto LABEL_63;
  }
  if ( (unsigned int)Feature_2564009272__private_IsEnabledDeviceUsageNoInline() && v4 == 4 )
  {
    if ( NextJobProcess[1].Padding[3] == *((_QWORD *)&v31[0] + 1) )
    {
      goto LABEL_12;
    }
    goto LABEL_22;
  }
  if ( v4 != 2 )
  {
    goto LABEL_12;
  }
  v12 = 0;
LABEL_63:
  v11 = -1073741558;
LABEL_64:
  if ( (v5 & 0x10) != 0 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)&NextJobProcess[1].ProfileListHead.Blink);
  }
  if ( (v5 & 0x20) == 0 && v12 < 0 && (v5 & 8) != 0 )
  {
    if ( v4 == 5 )
    {
      KeBugCheckEx(0xEFu, (ULONG_PTR)NextJobProcess, 0LL, (ULONG_PTR)Object, v12);
    }
    if ( v12 != -1073741558 )
    {
      v11 = -1073741756;
    }
    PspRemoveProcessFromJobChain(NextJobProcess, 0LL, 0xAu, v11);
  }
  if ( (v5 & 4) != 0 )
  {
    PspUnlockJobsAndProcessExclusive((int *)v31, (__int64)NextJobProcess, (__int64)CurrentThread);
  }
  if ( (v5 & 2) != 0 )
  {
    PspUnlockJobAssignment((__int64)CurrentThread);
  }
  if ( (v5 & 1) != 0 )
  {
    ObfDereferenceObjectWithTag(NextJobProcess, 'bJsP');
  }
  return (unsigned int)v12;
}
