/*
 * XREFs of ?Yield@VIDMM_DEVICE@@QEAAXPEAV1@@Z
 * Callers:
 *     VidMmWorkerThreadProc
 * Callees:
 *     ?FaultAllAllocations@VIDMM_DEVICE@@QEAAXXZ
 *     ?MoveToPenaltyBoxBand@VIDMM_DEVICE@@IEAAXW4VIDMM_PENALTY_BOX_BAND@@@Z
 *     ?SuspendPagingQueues@VIDMM_DEVICE@@QEAAXXZ
 *     ?VidMmiQuerySystemTime@@YA_JXZ
 *     McTemplateK0ppq_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 *     VidSchSuspendResumeDevice
 */

void __fastcall VIDMM_DEVICE::Yield(VIDMM_DEVICE *this, struct VIDMM_DEVICE *a2)
{
  unsigned __int8 v4; // si
  struct _VIDSCH_DEVICE *v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rbx
  _QWORD *v12; // rax

  if ( (*(_BYTE *)(*(_QWORD *)this + 41081LL) & 0x10) == 0 )
  {
    v4 = *((_BYTE *)this + 312) & 7;
    *((_QWORD *)this + 30) = a2;
    if ( v4 != 2 )
    {
      if ( v4 )
      {
        if ( v4 == 1 )
        {
          VIDMM_DEVICE::SuspendPagingQueues(this);
        }
      }
      else
      {
        v5 = (struct _VIDSCH_DEVICE *)*((_QWORD *)this + 4);
        if ( v5 )
        {
          VidSchSuspendResumeDevice(v5, 1, 0, 0);
        }
        VIDMM_DEVICE::SuspendPagingQueues(this);
        v6 = *((_QWORD *)this + 28);
        *((_QWORD *)this + 29) = v6 - VidMmiQuerySystemTime();
      }
      VIDMM_DEVICE::MoveToPenaltyBoxBand((_DWORD **)this, 2u);
      if ( (byte_14008C2C3 & 4) != 0 )
      {
        McTemplateK0pq_EtwWriteTransfer(v7, &EventVidMmSuspendDevice, v8, *((_QWORD *)this + 3), 2);
      }
    }
    VIDMM_DEVICE::FaultAllAllocations(this);
    v11 = *((_QWORD *)a2 + 28);
    *((_QWORD *)this + 27) = v11;
    if ( g_IsInternalReleaseOrDbg )
    {
      v12 = (_QWORD *)WdLogNewEntry5_WdTrace(v9);
      v12[3] = this;
      v12[4] = *((_QWORD *)this + 30);
      v9 = v4;
      v12[5] = v4;
      v12[6] = 3LL;
      v12[7] = v11;
      WdLogGlobalForLineNumber = 2686;
    }
    if ( (byte_14008C2C3 & 4) != 0 )
    {
      McTemplateK0ppq_EtwWriteTransfer(
        v9,
        &EventVidMmYieldDevice,
        v10,
        *((_QWORD *)this + 3),
        *((_QWORD *)a2 + 3),
        v11 - *(_DWORD *)(*(_QWORD *)this + 4568LL));
    }
  }
}
