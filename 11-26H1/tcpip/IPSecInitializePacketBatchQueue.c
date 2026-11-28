/*
 * XREFs of IPSecInitializePacketBatchQueue @ 0x14019B620
 * Callers:
 *     IPSecInsertPacketToPacketBatchQueue @ 0x14019B970 (IPSecInsertPacketToPacketBatchQueue.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     LwAllocQueue @ 0x140171E0C (LwAllocQueue.c)
 *     LwInitializeQueueEx @ 0x14017204C (LwInitializeQueueEx.c)
 *     WPP_SF_dqI @ 0x14019C290 (WPP_SF_dqI.c)
 *     WPP_SF_qI @ 0x14019C2F8 (WPP_SF_qI.c)
 *     IPSecDumpSchedulerInfo @ 0x14019FE44 (IPSecDumpSchedulerInfo.c)
 *     IPSecGetSaScheduleCpuIndex @ 0x14019FF2C (IPSecGetSaScheduleCpuIndex.c)
 *     IPSecIsSaOutbound @ 0x14028178C (IPSecIsSaOutbound.c)
 */

__int64 __fastcall IPSecInitializePacketBatchQueue(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG MaximumProcessorCount; // eax
  ULONG v7; // esi
  __int64 v8; // rax
  char *v9; // rbx
  __int64 SaScheduleCpuIndex; // rdi
  __int64 *v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  int IsSaOutbound; // eax
  volatile signed __int32 *v15; // rcx
  ULONG ProcIndex; // r15d
  __int64 v17; // rdx
  __int64 v18; // r8
  KSPIN_LOCK *v19; // rsi
  KSPIN_LOCK *v20; // r15
  KSPIN_LOCK **v21; // rax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp-29h]
  int v24; // [rsp+50h] [rbp-19h]
  __int64 *v25; // [rsp+58h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-9h] BYREF
  ULONG v27; // [rsp+E8h] [rbp+7Fh] BYREF

  v25 = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v27 = 0;
  v7 = MaximumProcessorCount;
  v24 = IppMaxBatchSize;
  v8 = WfpPoolAllocNonPaged(32LL, 0x71507349u, (__int64 *)&v25);
  v9 = (char *)v25;
  SaScheduleCpuIndex = v8;
  if ( !v8 )
  {
    v11 = v25;
    *(_OWORD *)v25 = 0LL;
    *((_OWORD *)v9 + 1) = 0LL;
    v12 = LwAllocQueue(v11);
    if ( v12 )
      goto LABEL_3;
    if ( *(_DWORD *)(a1 + 1052) )
    {
      IPSecDumpSchedulerInfo();
      SaScheduleCpuIndex = IPSecGetSaScheduleCpuIndex(a1, &v27);
      if ( SaScheduleCpuIndex )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_qI(*((_QWORD *)WPP_GLOBAL_Control + 3), v17, v18, a1, *(_QWORD *)(a1 + 336));
        }
        ProcIndex = 0;
      }
      else if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
             || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
      {
        ProcIndex = v27;
      }
      else
      {
        ProcIndex = v27;
        WPP_SF_dqI(*((_QWORD *)WPP_GLOBAL_Control + 3), v17, v18, v27, a1, *(_QWORD *)(a1 + 336));
      }
    }
    else
    {
      IsSaOutbound = IPSecIsSaOutbound(a1);
      v15 = (volatile signed __int32 *)&unk_1402314E0;
      if ( !IsSaOutbound )
        v15 = (volatile signed __int32 *)&unk_1402314DC;
      ProcIndex = _InterlockedIncrement(v15) % v7;
      *((_DWORD *)v9 + 2) = ProcIndex;
    }
    LOBYTE(ProcNumber.Group) = 1;
    v12 = LwInitializeQueueEx(gIPSec, *(char **)v9, a2, a3, 2, ProcIndex, 1, v24, ProcNumber);
    if ( v12 )
    {
LABEL_3:
      SaScheduleCpuIndex = WfpReportSysErrorAsNtStatus(v13, (int)"WFP_ERROR_NONE", v12);
    }
    else
    {
      v19 = (KSPIN_LOCK *)(v9 + 16);
      *(_QWORD *)&LockHandle.OldIrql = 0LL;
      *((_QWORD *)v9 + 3) = v9 + 16;
      *((_QWORD *)v9 + 2) = v9 + 16;
      LockHandle.LockQueue = 0LL;
      v20 = (KSPIN_LOCK *)(gPacketBatchingQueuesList + 24LL * ProcIndex);
      KeAcquireInStackQueuedSpinLock(v20, &LockHandle);
      v21 = (KSPIN_LOCK **)v20[2];
      if ( *v21 != v20 + 1 )
        __fastfail(3u);
      *v19 = (KSPIN_LOCK)(v20 + 1);
      *((_QWORD *)v9 + 3) = v21;
      *v21 = v19;
      v20[2] = (KSPIN_LOCK)v19;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      *(_QWORD *)(a1 + 976) = v9;
      v9 = 0LL;
      v25 = 0LL;
    }
  }
  if ( v9 )
    WfpPoolFree((void **)&v25);
  if ( SaScheduleCpuIndex )
    WfpReportErrorIPSec(SaScheduleCpuIndex, (int)"IPSecInitializePacketBatchQueue", 5846);
  return SaScheduleCpuIndex;
}
