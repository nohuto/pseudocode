/*
 * XREFs of ?FillAllocationInternal@VIDMM_GLOBAL@@QEAAXIPEAUVIDMM_GLOBAL_ALLOC@@_K1IPEBUVIDMM_SEGMENT_BASE@@1PEBUVIDMM_TRANSFER_PARAMETER@@@Z
 * Callers:
 *     ?FillAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1IPEBUVIDMM_SEGMENT_BASE@@1PEBUVIDMM_TRANSFER_PARAMETER@@@Z
 * Callees:
 *     ?CompleteBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAA_NKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@JHPEA_KPEAX@Z
 *     ?DdiBuildPagingBuffer@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?FillAllocationUsingGpuVa@VIDMM_GLOBAL@@QEAAXIPEAUVIDMM_GLOBAL_ALLOC@@_K1IPEBUVIDMM_SEGMENT_BASE@@1PEBUVIDMM_TRANSFER_PARAMETER@@@Z
 *     ?SetupForBuildPagingBuffer@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?SetupForBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?VidMmRecordTransfer@@YAXPEAUVIDMM_GLOBAL_STATISTICS@@_KI@Z
 *     McTemplateK0pppxxq_EtwWriteTransfer
 *     memset
 */

void __fastcall VIDMM_GLOBAL::FillAllocationInternal(
        ADAPTER_RENDER **this,
        unsigned int a2,
        struct VIDMM_GLOBAL_ALLOC *a3,
        SIZE_T a4,
        unsigned __int64 a5,
        UINT a6,
        const struct VIDMM_SEGMENT_BASE *a7,
        unsigned __int64 a8,
        const struct VIDMM_TRANSFER_PARAMETER *a9)
{
  __int64 v10; // r15
  __int64 v12; // rbx
  struct VIDMM_GLOBAL_ALLOC *v13; // r8
  const struct VIDMM_SEGMENT_BASE *v14; // r14
  unsigned __int64 v15; // r13
  D3DGPU_VIRTUAL_ADDRESS v16; // r12
  bool v17; // zf
  ADAPTER_RENDER *v18; // rbx
  HANDLE CurrentProcessId; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  int v22; // eax
  struct VIDMM_TRANSFER_PARAMETER *v23; // [rsp+40h] [rbp-C0h]
  _DXGKARG_BUILDPAGINGBUFFER v24; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v25; // [rsp+1D0h] [rbp+D0h] BYREF
  int v26; // [rsp+1D8h] [rbp+D8h]
  SIZE_T v27; // [rsp+1E8h] [rbp+E8h]

  v27 = a4;
  v10 = a2;
  v12 = a2;
  if ( *(char *)(*((_QWORD *)this[5041] + a2) + 572LL) >= 0 )
  {
    memset(&v24, 0, sizeof(v24));
    if ( g_Feature_IntelligentCarveout )
    {
      v14 = (const struct VIDMM_SEGMENT_BASE *)*((_QWORD *)a9 + 2);
      v15 = *(_QWORD *)a9;
    }
    else
    {
      v14 = a7;
      v15 = a8;
    }
    VIDMM_GLOBAL::SetupForBuildPagingBuffer((VIDMM_GLOBAL *)this, v10, v13, &v24);
    if ( a3 )
    {
      v16 = *(_QWORD *)(*((_QWORD *)a3 + 49) + 48LL);
    }
    else
    {
      v16 = 0LL;
    }
    do
    {
      VIDMM_GLOBAL::SetupForBuildPagingBufferIteration((VIDMM_GLOBAL *)this, v10, a3, &v24);
      v17 = (*((_BYTE *)this + 41081) & 0x20) == 0;
      v24.UpdateContextAllocation.ContextAllocation = v16;
      if ( v17 )
      {
        v24.Fill.FillSize = a5;
        v24.Fill.FillPattern = a6;
        v24.Operation = DXGK_OPERATION_FILL;
        v24.Transfer.Source.SegmentId = *((unsigned __int16 *)v14 + 32);
        v24.Transfer.Source.SegmentAddress.QuadPart = v15 + *((_QWORD *)v14 + 2);
      }
      else
      {
        v24.Transfer.TransferOffset = v27 >> 12;
        v24.DiscardContent.SegmentId = a5 >> 12;
        v24.Fill.FillPattern = a6;
        v24.Operation = DXGK_OPERATION_SIGNAL_MONITORED_FENCE|DXGK_OPERATION_VIRTUAL_TRANSFER;
        v24.DiscardContent.SegmentAddress.HighPart = *((unsigned __int16 *)v14 + 32);
        v24.MapApertureSegment.OffsetInPages = v15 + *((_QWORD *)v14 + 2);
      }
      v26 = ADAPTER_RENDER::DdiBuildPagingBuffer(this[2], &v24);
      if ( (byte_14008C2C1 & 0x10) != 0 )
      {
        v18 = this[v12 + 144];
        CurrentProcessId = PsGetCurrentProcessId();
        LODWORD(v23) = 0;
        McTemplateK0pppxxq_EtwWriteTransfer(a5, v20, v21, CurrentProcessId, a3, v18, 0LL, a5, v23);
        v12 = v10;
      }
      VidMmRecordTransfer((struct VIDMM_GLOBAL_STATISTICS *)(this + 892), a5, 0);
      v25 = 0LL;
      VIDMM_GLOBAL::CompleteBuildPagingBufferIteration((VIDMM_GLOBAL *)this, v10, a3, &v24, v22, 0, &v25, 0LL);
    }
    while ( v26 < 0 );
  }
  else
  {
    VIDMM_GLOBAL::FillAllocationUsingGpuVa((VIDMM_GLOBAL *)this, a2, a3, a4, a5, a6, a7, a8, a9);
  }
}
