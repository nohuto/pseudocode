/*
 * XREFs of PspQueryJobHierarchyAccountingInformation
 * Callers:
 *     NtQueryInformationJobObject
 * Callees:
 *     __security_check_cookie
 *     ExInitializeFastOwnerEntry
 *     ExReleaseFastResourceShared
 *     KeQuerySchedulingGroupReadyTime
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     PsAddProcessEnergyValues
 *     PspEnumJobsAndProcessesInJobHierarchy
 *     PspLockJobAndRootShared
 */

void __fastcall PspQueryJobHierarchyAccountingInformation(PEJOB Object, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r14
  _JOB_CPU_RATE_CONTROL *CpuRateControl; // rcx
  _PROCESS_EXTENDED_ENERGY_VALUES_V1 *EnergyValues; // rdx
  _OWORD *v10; // rbx
  __int64 v11; // rcx
  _OWORD *v12; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  bool v20; // zf
  ULONG_PTR v21[10]; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR v22[10]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v23[13]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v24; // [rsp+148h] [rbp+48h]
  __int64 v25; // [rsp+150h] [rbp+50h]
  __int64 v26; // [rsp+158h] [rbp+58h]
  __int64 v27; // [rsp+160h] [rbp+60h]
  __int64 v28; // [rsp+168h] [rbp+68h]
  __int64 v29; // [rsp+170h] [rbp+70h]
  __int64 v30; // [rsp+178h] [rbp+78h]
  __int64 v31; // [rsp+180h] [rbp+80h]
  __int64 v32; // [rsp+188h] [rbp+88h]
  __int64 v33; // [rsp+190h] [rbp+90h]
  __int64 v34; // [rsp+198h] [rbp+98h]
  __int64 v35; // [rsp+1A0h] [rbp+A0h]
  __int64 v36; // [rsp+1A8h] [rbp+A8h]
  __int64 v37; // [rsp+1B0h] [rbp+B0h]
  __int64 v38; // [rsp+1B8h] [rbp+B8h]
  __int64 v39; // [rsp+1C0h] [rbp+C0h]
  __int64 v40; // [rsp+1C8h] [rbp+C8h]
  __int64 v41; // [rsp+1D0h] [rbp+D0h]
  int v42; // [rsp+1D8h] [rbp+D8h]
  _QWORD v43[58]; // [rsp+1E0h] [rbp+E0h] BYREF

  memset_0(v23, 0, 0x2C8uLL);
  memset_0(v21, 0, 0x48uLL);
  memset_0(v22, 0, 0x48uLL);
  CurrentThread = KeGetCurrentThread();
  ExInitializeFastOwnerEntry((__int64)v21);
  ExInitializeFastOwnerEntry((__int64)v22);
  PspLockJobAndRootShared((__int64)Object, (__int64)CurrentThread, (ULONG_PTR)v21, (ULONG_PTR)v22);
  PspEnumJobsAndProcessesInJobHierarchy(
    Object,
    0LL,
    0LL,
    (__int64)PspQueryProcessAccountingInformationCallback,
    (__int64)v23,
    1);
  v5 = v25;
  *(_QWORD *)a2 = v25 + Object->TotalUserTime.QuadPart;
  *(_QWORD *)(a2 + 16) = Object->ThisPeriodTotalUserTime.QuadPart + v5;
  v6 = v24;
  *(_QWORD *)(a2 + 8) = v24 + Object->TotalKernelTime.QuadPart;
  *(_QWORD *)(a2 + 24) = Object->ThisPeriodTotalKernelTime.QuadPart + v6;
  *(_DWORD *)(a2 + 32) = v42 + Object->TotalPageFaultCount;
  *(_DWORD *)(a2 + 36) = Object->TotalProcesses;
  *(_DWORD *)(a2 + 40) = Object->ActiveProcesses;
  *(_DWORD *)(a2 + 44) = Object->TotalTerminatedProcesses;
  *(_QWORD *)(a2 + 48) = v29 + Object->ReadOperationCount;
  *(_QWORD *)(a2 + 56) = v30 + Object->WriteOperationCount;
  *(_QWORD *)(a2 + 64) = v31 + Object->OtherOperationCount;
  *(_QWORD *)(a2 + 72) = v32 + Object->ReadTransferCount;
  *(_QWORD *)(a2 + 80) = v33 + Object->WriteTransferCount;
  *(_QWORD *)(a2 + 88) = v34 + Object->OtherTransferCount;
  *(_QWORD *)(a2 + 96) = v37 + Object->DiskIoInfo.BytesRead;
  *(_QWORD *)(a2 + 104) = v38 + Object->DiskIoInfo.BytesWritten;
  *(_QWORD *)(a2 + 112) = v39 + Object->DiskIoInfo.ReadOperationCount;
  *(_QWORD *)(a2 + 120) = v40 + Object->DiskIoInfo.WriteOperationCount;
  *(_QWORD *)(a2 + 128) = v41 + Object->DiskIoInfo.FlushOperationCount;
  *(_QWORD *)(a2 + 136) = v28 + Object->TotalContextSwitches;
  *(_QWORD *)(a2 + 144) = v27 + Object->TotalCycleTime.QuadPart;
  v7 = v26 + Object->ReadyTime;
  *(_QWORD *)(a2 + 152) = v7;
  *(_QWORD *)(a2 + 432) = v35 + Object->KernelWaitTime;
  *(_QWORD *)(a2 + 440) = v36 + Object->UserWaitTime;
  *(_QWORD *)(a2 + 448) = v43[55] + Object->NetworkIoInfo.BytesIn;
  *(_QWORD *)(a2 + 456) = v43[56] + Object->NetworkIoInfo.BytesOut;
  CpuRateControl = Object->CpuRateControl;
  if ( CpuRateControl )
  {
    *(_QWORD *)(a2 + 152) = v7 + KeQuerySchedulingGroupReadyTime((__int64)&CpuRateControl->SchedulingGroup);
  }
  EnergyValues = Object->EnergyValues;
  v10 = (_OWORD *)(a2 + 160);
  if ( EnergyValues )
  {
    PsAddProcessEnergyValues(v43, (__int64)EnergyValues);
    v11 = 2LL;
    v12 = v43;
    do
    {
      v13 = v12[1];
      *v10 = *v12;
      v14 = v12[2];
      v10[1] = v13;
      v15 = v12[3];
      v10[2] = v14;
      v16 = v12[4];
      v10[3] = v15;
      v17 = v12[5];
      v10[4] = v16;
      v18 = v12[6];
      v10[5] = v17;
      v19 = v12[7];
      v12 += 8;
      v10[6] = v18;
      v10[7] = v19;
      v10 += 8;
      --v11;
    }
    while ( v11 );
    *v10 = *v12;
  }
  else
  {
    memset_0(v10, 0, 0x110uLL);
  }
  if ( Object != Object->RootJob )
  {
    ExReleaseFastResourceShared((ULONG_PTR)&Object->JobLock, (ULONG_PTR)v21);
    if ( CurrentThread )
    {
      v20 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v20
        && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
  }
  ExReleaseFastResourceShared((ULONG_PTR)&Object->RootJob->JobLock, (ULONG_PTR)v22);
  if ( CurrentThread )
  {
    v20 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v20 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
}
