/*
 * XREFs of ?PartiallySuspend@VIDMM_DEVICE@@IEAAXXZ
 * Callers:
 *     ?Defragment@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 *     ?FaultAllDemotableAllocations@VIDMM_DEVICE@@QEAAXPEBV1@GGW4VIDMM_PLACEMENT_RESTRICTION@@IPEAIPEA_KPEA_N@Z
 *     ?Suspend@VIDMM_DEVICE@@QEAAX_N0@Z
 *     ?SuspendPurgeForVPRGrow@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmSuspendAccessToAllocation@@YAPEAVVIDMM_DEVICE@@PEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     VidMmSuspendDevices
 * Callees:
 *     ?MoveToPenaltyBoxBand@VIDMM_DEVICE@@IEAAXW4VIDMM_PENALTY_BOX_BAND@@@Z
 *     ?RecordVaPagingHistorySuspendResumeDevice@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAVVIDMM_DEVICE@@E@Z
 *     ?VidMmiQuerySystemTime@@YA_JXZ
 *     McTemplateK0pq_EtwWriteTransfer
 *     VidMmSuspendDevice
 *     VidSchSuspendResumeDevice
 */

void __fastcall VIDMM_DEVICE::PartiallySuspend(LARGE_INTEGER **this)
{
  LARGE_INTEGER *v2; // rcx
  struct _VIDSCH_DEVICE *v3; // rcx
  unsigned __int8 v4; // si
  LARGE_INTEGER *v5; // rbx
  __int64 v6; // r8
  __int64 QuadPart; // rcx
  __int64 v8; // rax
  _QWORD *v9; // rax
  int v10; // [rsp+20h] [rbp-18h]

  v2 = *this;
  if ( (v2[5135].LowPart & 0x1000) != 0 )
  {
    VidMmSuspendDevice((VIDMM_GLOBAL **)v2->QuadPart, this, 1u);
  }
  else
  {
    VIDMM_GLOBAL::RecordVaPagingHistorySuspendResumeDevice((VIDMM_GLOBAL *)v2, this[1], (struct VIDMM_DEVICE *)this, 0);
    v3 = (struct _VIDSCH_DEVICE *)this[4];
    v4 = (_BYTE)this[39] & 7;
    if ( v3 )
    {
      VidSchSuspendResumeDevice(v3, 1, 0, 0);
    }
    v5 = this[28];
    this[29] = (LARGE_INTEGER *)((char *)v5 - VidMmiQuerySystemTime());
    VIDMM_DEVICE::MoveToPenaltyBoxBand((_DWORD **)this, 1u);
    QuadPart = (*this)->QuadPart;
    v8 = *(_QWORD *)(QuadPart + 16);
    if ( v8 && (*(_BYTE *)(v8 + 312) & 7) != 0 )
    {
      *((_BYTE *)this + 58) |= 0x10u;
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      v9 = (_QWORD *)WdLogNewEntry5_WdTrace(QuadPart);
      QuadPart = v4;
      v9[3] = this;
      v9[4] = v4;
      v9[5] = 1LL;
      WdLogGlobalForLineNumber = 1053;
    }
    if ( (byte_14008C2C3 & 4) != 0 )
    {
      v10 = 1;
      McTemplateK0pq_EtwWriteTransfer(QuadPart, &EventVidMmSuspendDevice, v6, this[3], v10);
    }
  }
}
