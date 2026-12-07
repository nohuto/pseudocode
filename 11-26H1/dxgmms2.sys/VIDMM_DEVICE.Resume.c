/*
 * XREFs of ?Resume@VIDMM_DEVICE@@QEAAJ_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ExecutePagingCommand
 *     VidMmWorkerThreadProc
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?Init@VIDMM_COMMIT_TELEMETRY@@QEAAXPEAVVIDMM_GLOBAL@@PEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@@Z
 *     ?LogDeviceInPenaltyBoxEvent@VIDMM_COMMIT_TELEMETRY@@QEAAXPEAVVIDMM_DEVICE@@_N@Z
 *     ?RecordVaPagingHistorySuspendResumeDevice@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAVVIDMM_DEVICE@@E@Z
 *     ?RemoveFromPenaltyBoxByListEntry@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?ResumePagingQueues@VIDMM_DEVICE@@QEAAXXZ
 *     ?TryPageInDevice@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 *     ?VidMmiQuerySystemTime@@YA_JXZ
 *     ?VidMmRemoveFromSuspendList@@YAXPEAUVIDMM_WORKER_THREAD2@@PEAVVIDMM_DEVICE@@@Z
 *     GetBucketIdForAllocationSizePow2
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0x_EtwWriteTransfer
 *     VidSchSuspendResumeDevice
 */

__int64 __fastcall VIDMM_DEVICE::Resume(VIDMM_DEVICE *this, char a2, bool *a3, struct VIDMM_ALLOC **a4)
{
  __int64 v8; // rax
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v10; // rcx
  int v11; // esi
  struct _VIDSCH_DEVICE *v12; // rcx
  VIDMM_GLOBAL *v13; // rcx
  __int64 v14; // rcx
  __int64 BucketIdForAllocationSizePow2; // r8
  char v16; // al
  _QWORD *v17; // rax
  __int64 v19; // rbx
  VIDMM_COMMIT_TELEMETRY *v20; // rcx
  struct VIDMM_WORKER_THREAD2 *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r10
  __int64 v24; // r9
  _BYTE v25[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( g_IsInternalReleaseOrDbg )
  {
    v8 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v8 + 24) = this;
    *(_QWORD *)(v8 + 32) = *((_BYTE *)this + 312) & 7;
    WdLogGlobalForLineNumber = 1472;
  }
  *((_BYTE *)this + 58) |= 2u;
  PerformanceCounter.QuadPart = 0LL;
  if ( (*((_BYTE *)this + 58) & 4) != 0 )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  v10 = *((_QWORD *)this + 4);
  v11 = 0;
  if ( v10 && (*(_BYTE *)(v10 + 212) || _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 208), 0, 0))
    || (v11 = VIDMM_GLOBAL::TryPageInDevice(*(VIDMM_GLOBAL **)this, this, a2, a3, a4), v11 >= 0) )
  {
    VIDMM_DEVICE::ResumePagingQueues(this);
    v12 = (struct _VIDSCH_DEVICE *)*((_QWORD *)this + 4);
    if ( v12 )
    {
      VidSchSuspendResumeDevice(v12, 0, 0, 0);
    }
    VIDMM_GLOBAL::RecordVaPagingHistorySuspendResumeDevice(
      *(VIDMM_GLOBAL **)this,
      *((LARGE_INTEGER **)this + 1),
      this,
      1);
    if ( (*(_BYTE *)(*(_QWORD *)this + 41081LL) & 0x10) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)this + 98);
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
        (DXGAUTOPUSHLOCKEXCLUSIVE *)v25,
        (struct _KTHREAD **)(*(_QWORD *)this + 45016LL));
      VidMmRemoveFromSuspendList(v21, this);
    }
    else
    {
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
        (DXGAUTOPUSHLOCKEXCLUSIVE *)v25,
        (struct _KTHREAD **)(*(_QWORD *)this + 45016LL));
      VIDMM_GLOBAL::RemoveFromPenaltyBoxByListEntry(v13, (struct _LIST_ENTRY *)((char *)this + 184));
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
    *((_QWORD *)this + 28) = *((_QWORD *)this + 29) + VidMmiQuerySystemTime();
    v16 = *((_BYTE *)this + 58) & 0xED;
    *((_QWORD *)this + 29) = 0LL;
    *((_BYTE *)this + 58) = v16;
    *((_QWORD *)this + 30) = 0LL;
    if ( (v16 & 4) != 0 )
    {
      --*(_DWORD *)(*(_QWORD *)this + 45160LL);
      *((_BYTE *)this + 58) &= ~4u;
      KeQueryPerformanceCounter(0LL);
      BucketIdForAllocationSizePow2 = (unsigned int)GetBucketIdForAllocationSizePow2(*(_QWORD *)(**(_QWORD **)this
                                                                                               + 280LL));
      ++*(_DWORD *)(v23 + 4 * BucketIdForAllocationSizePow2 + 776);
      *(_QWORD *)(v23 + 8 * BucketIdForAllocationSizePow2 + 864) += v24;
      *(_QWORD *)(v23 + 8 * BucketIdForAllocationSizePow2 + 1040) += v22 - PerformanceCounter.QuadPart;
      *(_BYTE *)(v23 + 1744) = 1;
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      v17 = (_QWORD *)WdLogNewEntry5_WdTrace(v14);
      v17[3] = this;
      v14 = *((_BYTE *)this + 312) & 7;
      v17[5] = 0LL;
      v17[4] = v14;
      WdLogGlobalForLineNumber = 1576;
    }
    if ( (*((_BYTE *)this + 312) & 7) == 3 )
    {
      v14 = *(_QWORD *)(*((_QWORD *)this + 3) + 40LL);
      if ( (*(_DWORD *)(v14 + 408) & 4) != 0 )
      {
        v19 = **(_QWORD **)this + 216LL;
        VIDMM_COMMIT_TELEMETRY::Init((VIDMM_COMMIT_TELEMETRY *)v19, *(struct VIDMM_GLOBAL **)this, this, 0LL);
        VIDMM_COMMIT_TELEMETRY::LogDeviceInPenaltyBoxEvent(v20, this, 0);
        *(_QWORD *)(v19 + 8) = 0LL;
        *(_QWORD *)(v19 + 16) = 0LL;
        *(_QWORD *)v19 = 0LL;
        *(_BYTE *)(v19 + 24) = 0;
      }
    }
    *((_BYTE *)this + 312) &= 0xF8u;
    if ( (byte_14008C2C3 & 4) != 0 )
    {
      McTemplateK0x_EtwWriteTransfer(v14, &EventVidMmResumeDevice, BucketIdForAllocationSizePow2, *((_QWORD *)this + 3));
    }
    if ( g_Feature_Largify64KBPrototype && this == *(VIDMM_DEVICE **)(*(_QWORD *)this + 44736LL) )
    {
      if ( (byte_14008C2C1 & 1) != 0 )
      {
        McTemplateK0_EtwWriteTransfer(v14, &LargePageUpgrade_LargifyResume, BucketIdForAllocationSizePow2);
      }
      *(_QWORD *)(*(_QWORD *)this + 44736LL) = 0LL;
    }
  }
  else
  {
    WdLogSingleEntry1(3LL, (__int64)this);
    *((_BYTE *)this + 58) &= ~2u;
    WdLogGlobalForLineNumber = 1493;
  }
  return (unsigned int)v11;
}
