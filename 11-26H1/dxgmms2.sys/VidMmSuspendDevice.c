/*
 * XREFs of VidMmSuspendDevice
 * Callers:
 *     ?FullySuspend@VIDMM_DEVICE@@IEAAX_N@Z
 *     ?IndefinitelySuspend@VIDMM_DEVICE@@QEAAX_N@Z
 *     ?PartiallySuspend@VIDMM_DEVICE@@IEAAXXZ
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?LogDeviceInPenaltyBoxEvent@VIDMM_COMMIT_TELEMETRY@@QEAAXPEAVVIDMM_DEVICE@@_N@Z
 *     ?RecordVaPagingHistorySuspendResumeDevice@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAVVIDMM_DEVICE@@E@Z
 *     ?SuspendPagingQueues@VIDMM_DEVICE@@QEAAXXZ
 *     ?SuspendSchedulerDevice@VIDMM_DEVICE@@QEAAXXZ
 *     ?VidMmAddToSuspendList@@YAXPEAUVIDMM_WORKER_THREAD2@@PEAVVIDMM_DEVICE@@W4VIDMM_PENALTY_BOX_BAND@@@Z
 *     ?VidMmiQuerySystemTime@@YA_JXZ
 *     ?VidMmNotifyTaskWork@@YA_NPEAUVIDMM_WORKER_THREAD2@@PEAUVIDMM_SCHCLASS@@PEAUVIDMM_TASK@@K@Z
 *     McTemplateK0pq_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidMmSuspendDevice(VIDMM_GLOBAL **a1, LARGE_INTEGER **a2, unsigned __int8 a3)
{
  __int64 v4; // rbp
  VIDMM_GLOBAL *v5; // rcx
  LARGE_INTEGER *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  struct VIDMM_TASK *v10; // r8
  struct VIDMM_SCHCLASS *v11; // rdx
  __int64 v12; // rbx
  _QWORD *v13; // rax
  __int64 v14; // [rsp+20h] [rbp-38h]
  _BYTE v15[40]; // [rsp+30h] [rbp-28h] BYREF

  v4 = a3;
  v5 = *a1;
  if ( (*((_BYTE *)v5 + 41081) & 0x10) == 0 && g_IsInternalRelease )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 217;
  }
  VIDMM_GLOBAL::RecordVaPagingHistorySuspendResumeDevice(v5, a2[1], (struct VIDMM_DEVICE *)a2, 0);
  if ( ((_BYTE)a2[39] & 7) == 0 )
  {
    VIDMM_DEVICE::SuspendSchedulerDevice((VIDMM_DEVICE *)a2);
    if ( (unsigned __int8)v4 >= 3u )
    {
      VIDMM_DEVICE::SuspendPagingQueues((VIDMM_DEVICE *)a2);
    }
    v7 = 0LL;
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v15, (struct _KTHREAD **)*a1 + 5627);
    VidMmAddToSuspendList((__int64)a1, (__int64)a2, v4);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v15);
    if ( (_BYTE)v4 == 1 )
    {
      v10 = (struct VIDMM_TASK *)(a2 + 40);
      v11 = (struct VIDMM_SCHCLASS *)(a1 + 684);
    }
    else
    {
      if ( (_BYTE)v4 != 3 )
      {
LABEL_12:
        if ( g_IsInternalReleaseOrDbg )
        {
          v13 = (_QWORD *)WdLogNewEntry5_WdTrace(v8);
          v13[3] = a2;
          v13[4] = 0LL;
          v13[5] = v4;
          v13[6] = v7;
          WdLogGlobalForLineNumber = 940;
        }
        if ( (byte_14008C2C3 & 4) != 0 )
        {
          LODWORD(v14) = v4;
          McTemplateK0pq_EtwWriteTransfer(v8, &EventVidMmSuspendDevice, v9, a2[3], v14);
        }
        if ( (*(_DWORD *)(a2[3][5].QuadPart + 408) & 4) != 0 )
        {
          VIDMM_COMMIT_TELEMETRY::LogDeviceInPenaltyBoxEvent(
            (VIDMM_COMMIT_TELEMETRY *)(a1 + 27),
            (struct VIDMM_DEVICE *)a2,
            1);
        }
        return;
      }
      v12 = qword_14008C5D0;
      v7 = (LARGE_INTEGER *)(VidMmiQuerySystemTime() + v12);
      v10 = (struct VIDMM_TASK *)(a1 + 719);
      a2[27] = v7;
      v11 = (struct VIDMM_SCHCLASS *)(a1 + 679);
    }
    VidMmNotifyTaskWork((struct VIDMM_WORKER_THREAD2 *)a1, v11, v10, 1u);
    goto LABEL_12;
  }
}
