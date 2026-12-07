/*
 * XREFs of ?RemoveCommitment@VIDMM_PROCESS@@QEAAXPEAUVIDMM_DEVICE_COMMITMENT_INFO@@KPEAUVIDMM_SEGMENT_BASE@@_NPEBUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     RemoveCommitmentCb
 * Callees:
 *     ?GetAllocationPriorityClassFromPriority@@YA?AW4VIDMM_ALLOCATION_PRIORITY_CLASS@@K@Z
 *     ?VidMmIsDemotedSegmentForThisAllocation@@YA_NPEBUVIDMM_SEGMENT_BASE@@PEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     McTemplateK0xxpqhu_EtwWriteTransfer
 */

void __fastcall VIDMM_PROCESS::RemoveCommitment(
        VIDMM_PROCESS *this,
        struct VIDMM_DEVICE_COMMITMENT_INFO *a2,
        unsigned int a3,
        struct VIDMM_SEGMENT_BASE *a4,
        bool a5,
        const struct VIDMM_GLOBAL_ALLOC *a6)
{
  struct VIDMM_DEVICE_COMMITMENT_INFO *v7; // r9
  __int64 v9; // r15
  __int64 v10; // r13
  __int64 v11; // rbp
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rbx
  unsigned __int8 v15; // si
  _QWORD *v16; // rax
  __int64 *v17; // rsi
  __int64 v18; // r14
  __int64 v19; // r9
  _QWORD *v20; // rbx
  __int64 v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  __int64 v24; // rdx
  __int64 AllocationPriorityClassFromPriority; // r8

  v7 = a2;
  v9 = a3;
  v10 = *(_QWORD *)a6;
  v11 = *(_QWORD *)(*(_QWORD *)a6 + 16LL);
  if ( g_IsInternalReleaseOrDbg )
  {
    v12 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
    v7 = a2;
    v12[3] = this;
    v12[4] = v9;
    v12[5] = a4;
    v12[6] = a5;
    v12[7] = v11;
    WdLogGlobalForLineNumber = 1321;
  }
  v13 = *(_QWORD **)(*((_QWORD *)this + 4) + 8 * v9);
  if ( v13 )
  {
    v13 = (_QWORD *)v13[1];
    v14 = v13[38 * *((unsigned __int16 *)a4 + 30)] + 184LL * *((unsigned __int16 *)a4 + 31);
  }
  else
  {
    v14 = 0LL;
  }
  *(_QWORD *)(v14 + 16) -= v11;
  --*(_DWORD *)(v14 + 56);
  if ( !a5 )
  {
    goto LABEL_6;
  }
  --*(_DWORD *)(v14 + 8);
  v23 = (_QWORD *)((char *)v7 + 16);
  v24 = *((_QWORD *)v7 + 2);
  if ( *(struct VIDMM_DEVICE_COMMITMENT_INFO **)(v24 + 8) != (struct VIDMM_DEVICE_COMMITMENT_INFO *)((char *)v7 + 16) )
  {
    goto LABEL_22;
  }
  v13 = (_QWORD *)*((_QWORD *)v7 + 3);
  if ( (_QWORD *)*v13 != v23 )
  {
    goto LABEL_22;
  }
  *v13 = v24;
  v15 = 1;
  *(_QWORD *)(v24 + 8) = v13;
  *v23 = 0LL;
  *((_QWORD *)v7 + 3) = 0LL;
  if ( *(_DWORD *)(v14 + 8) )
  {
LABEL_6:
    v15 = 0;
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    v16 = (_QWORD *)WdLogNewEntry5_WdTrace(v13);
    v16[3] = v14;
    v16[4] = a4;
    v16[5] = v15;
    v16[6] = v11;
    WdLogGlobalForLineNumber = 7719;
  }
  if ( v15 )
  {
    v20 = (_QWORD *)(v14 + 24);
    v21 = *v20;
    if ( *(_QWORD **)(*v20 + 8LL) == v20 )
    {
      v22 = (_QWORD *)v20[1];
      if ( (_QWORD *)*v22 == v20 )
      {
        *v22 = v21;
        *(_QWORD *)(v21 + 8) = v22;
        *v20 = 0LL;
        v20[1] = 0LL;
        goto LABEL_10;
      }
    }
LABEL_22:
    __fastfail(3u);
  }
LABEL_10:
  v17 = *(__int64 **)(*((_QWORD *)this + 4) + 8 * v9);
  v18 = v17[1] + 304 * ((*(_DWORD *)(v10 + 60) >> 2) & 0x3FLL);
  v19 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v18 + 8LL * *((int *)a4 + 24) + 208), -v11) - v11;
  if ( (byte_14008C2C1 & 0x20) != 0 )
  {
    McTemplateK0xxpqhu_EtwWriteTransfer(v17[2], &EventVidMmProcessCommitmentChange, v19 + v11);
  }
  if ( VidMmIsDemotedSegmentForThisAllocation(a4, a6) )
  {
    AllocationPriorityClassFromPriority = (unsigned __int8)GetAllocationPriorityClassFromPriority(*(_DWORD *)(*(_QWORD *)a6 + 56LL));
    *(_QWORD *)(v18 + 8 * AllocationPriorityClassFromPriority + 264) -= v11;
    if ( (byte_14008C2C1 & 0x20) != 0 )
    {
      McTemplateK0xxpqhu_EtwWriteTransfer(
        *v17,
        &EventVidMmProcessDemotedCommitmentChange,
        AllocationPriorityClassFromPriority);
    }
  }
}
