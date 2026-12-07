/*
 * XREFs of ?FullySuspend@VIDMM_DEVICE@@IEAAX_N@Z
 * Callers:
 *     ?Suspend@VIDMM_DEVICE@@QEAAX_N0@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?LogDeviceInPenaltyBoxEvent@VIDMM_COMMIT_TELEMETRY@@QEAAXPEAVVIDMM_DEVICE@@_N@Z
 *     ?MoveToPenaltyBoxBandNoLock@VIDMM_DEVICE@@IEAAXW4VIDMM_PENALTY_BOX_BAND@@@Z
 *     ?RecordVaPagingHistorySuspendResumeDevice@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAVVIDMM_DEVICE@@E@Z
 *     ?SuspendPagingQueues@VIDMM_DEVICE@@QEAAXXZ
 *     ?VidMmiQuerySystemTime@@YA_JXZ
 *     McTemplateK0pq_EtwWriteTransfer
 *     VidMmSuspendDevice
 *     VidSchDeviceQueuesNotEmpty
 *     VidSchSuspendResumeDevice
 */

void __fastcall VIDMM_DEVICE::FullySuspend(__int64 **this, char a2)
{
  LARGE_INTEGER *v4; // rcx
  unsigned __int8 v5; // si
  unsigned __int8 v6; // bp
  struct _VIDSCH_DEVICE *v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  ULONG64 v11; // rbx
  _QWORD *v12; // rax
  __int64 v13; // rbx
  _BYTE v14[40]; // [rsp+30h] [rbp-28h] BYREF

  v4 = (LARGE_INTEGER *)*this;
  if ( (v4[5135].LowPart & 0x1000) != 0 )
  {
    VidMmSuspendDevice((VIDMM_GLOBAL **)v4->QuadPart, (LARGE_INTEGER **)this, 3u);
  }
  else
  {
    VIDMM_GLOBAL::RecordVaPagingHistorySuspendResumeDevice(
      (VIDMM_GLOBAL *)v4,
      (LARGE_INTEGER *)this[1],
      (struct VIDMM_DEVICE *)this,
      0);
    v5 = 4;
    v6 = (_BYTE)this[39] & 7;
    if ( !v6 )
    {
      v7 = (struct _VIDSCH_DEVICE *)this[4];
      if ( v7 )
      {
        VidSchSuspendResumeDevice(v7, 1, 0, 0);
      }
    }
    VIDMM_DEVICE::SuspendPagingQueues((VIDMM_DEVICE *)this);
    this[29] = (__int64 *)qword_14008C5E0;
    v8 = **this;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v8 + 184), 0);
    *(_QWORD *)(v8 + 192) = KeGetCurrentThread();
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
      (DXGAUTOPUSHLOCKEXCLUSIVE *)v14,
      (struct _KTHREAD **)*this + 5627);
    if ( VidSchDeviceQueuesNotEmpty((__int64)this[4]) || *((_DWORD *)this + 16) )
    {
      v5 = 3;
    }
    VIDMM_DEVICE::MoveToPenaltyBoxBandNoLock((_DWORD **)this, v5);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
    *(_QWORD *)(v8 + 192) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v8 + 184), 0);
    KeLeaveCriticalRegion();
    if ( (*((_BYTE *)this + 58) & 4) != 0 )
    {
      --*((_DWORD *)*this + 11290);
      *((_BYTE *)this + 58) &= ~4u;
    }
    v11 = 0LL;
    if ( a2 )
    {
      v13 = qword_14008C5D0;
      v11 = VidMmiQuerySystemTime() + v13;
      this[27] = (__int64 *)v11;
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      v12 = (_QWORD *)WdLogNewEntry5_WdTrace(v9);
      v12[4] = v6;
      v9 = v5;
      v12[5] = v5;
      v12[3] = this;
      v12[6] = v11;
      WdLogGlobalForLineNumber = 1158;
    }
    if ( (byte_14008C2C3 & 4) != 0 )
    {
      McTemplateK0pq_EtwWriteTransfer(v9, &EventVidMmSuspendDevice, v10, this[3], v5);
    }
    if ( (*(_DWORD *)(this[3][5] + 408) & 4) != 0 )
    {
      VIDMM_COMMIT_TELEMETRY::LogDeviceInPenaltyBoxEvent(
        (VIDMM_COMMIT_TELEMETRY *)(**this + 216),
        (struct VIDMM_DEVICE *)this,
        1);
    }
  }
}
