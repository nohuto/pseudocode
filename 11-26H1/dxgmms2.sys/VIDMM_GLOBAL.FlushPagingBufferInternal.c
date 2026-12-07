/*
 * XREFs of ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 * Callers:
 *     ?CompleteBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAA_NKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@JHPEA_KPEAX@Z
 *     ?DefragmentResourcesOverRange@VIDMM_SEGMENT@@QEAAJ_K0W4VIDMM_DEFRAGMENT_DIRECTION@@PEA_NPEAPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_K@Z
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?EndPreparationOnPhysicalAdapter@VIDMM_GLOBAL@@QEAAXI@Z
 *     ?FillAllocationUsingGpuVa@VIDMM_GLOBAL@@QEAAXIPEAUVIDMM_GLOBAL_ALLOC@@_K1IPEBUVIDMM_SEGMENT_BASE@@1PEBUVIDMM_TRANSFER_PARAMETER@@@Z
 *     ?FlushGpuVaTlb@VIDMM_GLOBAL@@QEAAXIU_D3DGPU_PHYSICAL_ADDRESS@@PEAVVIDMM_PROCESS@@PEAX_K3@Z
 *     ?FlushPagingBuffer@VIDMM_GLOBAL@@QEAAXEP6AXPEAX@Z0@Z
 *     ?FlushScratchGpuVaRanges@VIDMM_GLOBAL@@QEAAXI@Z
 *     ?MemoryTransfer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@2U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@@Z
 *     ?MemoryTransferUsingGpuVaWorker@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@21U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@1@Z
 *     ?MoveResources@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4VIDMM_MOVE_RESOURCES_OPERATION@@PEAVVIDMM_SEGMENT@@_KW4VIDMM_MOVE_RESOURCES_DEFRAG_STAGE@@33W4VIDMM_DEFRAGMENT_DIRECTION@@PEA_NPEAPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?NotifyResidency2@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@_N2III_KPEB_K@Z
 *     ?ProcessPendingMoves@VIDMM_SEGMENT@@QEAAXXZ
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?PurgeAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@UVIDMM_PURGE_FLAGS@@PEA_K@Z
 *     ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?VidMmOpCloseAllocationCommand@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@AEAE@Z
 *     ?xWaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI1I@Z
 *     FlushTemporaryResources
 *     FlushTemporaryResources_0
 *     PageInAllocation_0
 * Callees:
 *     ?FlushScratchGpuVaRanges@VIDMM_GLOBAL@@QEAAXI@Z
 *     ?GetOrGeneratePendingPagingBufferFence@VIDMM_GLOBAL@@QEAAXKPEA_K@Z
 *     ?RecordVaPagingHistoryFlushPagingBuffer@VIDMM_GLOBAL@@QEAAXPEAU_VIDSCH_PAGING_DATA@@K@Z
 *     ?SignalMonitoredFence@VIDMM_GLOBAL@@QEAAXIPEAU_VIDSCH_SYNC_OBJECT@@_KPEA_N@Z
 *     ?VidMmFlushDmaBufferPendingCPUAccess@@YAXPEAUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmReleaseDmaBuffer@@YAXPEAUVIDMM_DMA_BUFFER@@_N@Z
 *     _guard_dispatch_icall
 *     CommitPendingTemporaryResources
 *     VidMmAcquireDmaBuffer
 *     VidSchiDriverNodeEngineToSchedulerNode
 *     VidSchSignalPagingFences
 *     VidSchSubmitPagingCommand
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_GLOBAL::FlushPagingBufferInternal(
        VIDMM_GLOBAL *this,
        unsigned int a2,
        unsigned __int8 a3,
        void (__fastcall *a4)(void *),
        void *a5,
        unsigned __int8 a6,
        unsigned __int8 a7)
{
  __int64 v7; // rax
  __int64 v10; // rdi
  __int64 v11; // r14
  __int64 v12; // r15
  _QWORD *v13; // rax
  char v14; // al
  char v15; // al
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  char v18; // cl
  unsigned int v19; // edx
  __int64 v20; // rcx
  struct _VIDSCH_SYNC_OBJECT *v21; // r8
  unsigned __int64 v22; // r12
  char v23; // si
  __int64 v24; // rax
  int v25; // edx
  unsigned __int8 v26; // r13
  int v27; // ecx
  int v28; // ecx
  __int64 v29; // rcx
  __int64 v30; // rdx
  int v31; // edx
  ULONG v32; // r8d
  __int64 v33; // r9
  __int64 v34; // [rsp+30h] [rbp-61h] BYREF
  unsigned __int64 v35; // [rsp+38h] [rbp-59h] BYREF
  unsigned __int64 v36; // [rsp+40h] [rbp-51h] BYREF
  struct _VIDSCH_SYNC_OBJECT *v37; // [rsp+48h] [rbp-49h] BYREF
  __int64 v38; // [rsp+50h] [rbp-41h] BYREF
  __int64 v39; // [rsp+58h] [rbp-39h]
  unsigned __int64 v40; // [rsp+60h] [rbp-31h]
  __int64 v41; // [rsp+68h] [rbp-29h]
  __int64 v42; // [rsp+70h] [rbp-21h]
  __int64 v43; // [rsp+78h] [rbp-19h]
  int v44; // [rsp+80h] [rbp-11h]
  int v45; // [rsp+84h] [rbp-Dh]
  int v46; // [rsp+88h] [rbp-9h]
  int v47; // [rsp+8Ch] [rbp-5h]
  int v48; // [rsp+90h] [rbp-1h]
  int v49; // [rsp+94h] [rbp+3h]
  bool v50; // [rsp+98h] [rbp+7h]
  int v51; // [rsp+99h] [rbp+8h]
  __int16 v52; // [rsp+9Dh] [rbp+Ch]
  char v53; // [rsp+9Fh] [rbp+Eh]
  int v54; // [rsp+E0h] [rbp+4Fh] BYREF
  bool v55; // [rsp+E8h] [rbp+57h] BYREF

  v7 = *((_QWORD *)this + 5041);
  v54 = 0;
  v34 = 0LL;
  v10 = a2;
  v11 = a3;
  v51 = 0;
  v52 = 0;
  v12 = *(_QWORD *)(v7 + 8LL * a2);
  v53 = 0;
  if ( g_IsInternalReleaseOrDbg )
  {
    v13 = (_QWORD *)WdLogNewEntry5_WdTrace();
    v13[3] = v11;
    v13[4] = *((unsigned int *)this + v10 + 416);
    v13[5] = *((unsigned int *)this + v10 + 480);
    WdLogGlobalForLineNumber = 16734;
  }
  v14 = *((_BYTE *)this + 41083);
  if ( (v14 & 1) != 0 && (_BYTE)v11 )
  {
    *((_BYTE *)this + 41083) = v14 | 2;
  }
  VIDMM_GLOBAL::FlushScratchGpuVaRanges(this, v10);
  v15 = *((_BYTE *)this + 41083);
  if ( (v15 & 1) == 0 )
  {
    if ( a6 && (v15 & 2) != 0 )
    {
      LOBYTE(v11) = 0;
    }
    *((_BYTE *)this + 41083) = v15 & 0xFD;
  }
  if ( *((_DWORD *)this + v10 + 480) == *((_DWORD *)this + v10 + 416)
    && *((_DWORD *)this + v10 + 608) == *((_DWORD *)this + v10 + 544)
    && !(_BYTE)v11 )
  {
    CommitPendingTemporaryResources(v12);
  }
  else
  {
    if ( !*((_DWORD *)this + 2) )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 33LL, (__int64)this, 0LL, 0LL);
      WdLogGlobalForLineNumber = 217;
    }
    v16 = *((_QWORD *)this + v10 + 144);
    v17 = *(_QWORD **)(v16 + 48);
    if ( !v17 || (*((_BYTE *)this + 41081) & 0x20) != 0 )
    {
      v34 = *(_QWORD *)(v16 + 80);
    }
    else
    {
      (*(void (__fastcall **)(__int64, _QWORD, int *, __int64 *, _QWORD))(*(_QWORD *)v12 + 48LL))(
        v12,
        *v17,
        &v54,
        &v34,
        0LL);
    }
    if ( a4 )
    {
      a4(a5);
    }
    VidMmFlushDmaBufferPendingCPUAccess(*((struct VIDMM_DMA_BUFFER **)this + v10 + 144));
    if ( *((_DWORD *)this + v10 + 416) != *((_DWORD *)this + v10 + 480)
      || (v18 = 1, *((_DWORD *)this + v10 + 544) != *((_DWORD *)this + v10 + 608)) )
    {
      v18 = 0;
    }
    if ( *((_DWORD *)this + v10 + 1161) || !v18 )
    {
      if ( (*(_BYTE *)(v12 + 573) & 8) != 0 )
      {
        WdLogSingleEntry1(3LL, v10);
        WdLogGlobalForLineNumber = 16868;
      }
      v35 = 0LL;
      VIDMM_GLOBAL::GetOrGeneratePendingPagingBufferFence(this, v10, &v35);
      v20 = *((_QWORD *)this + 2);
      v21 = (struct _VIDSCH_SYNC_OBJECT *)*((_QWORD *)this + v10 + 741);
      v22 = v35;
      v23 = *(_BYTE *)(*(_QWORD *)(v20 + 744) + 63LL);
      v55 = v23;
      v37 = v21;
      v36 = v35;
      if ( v23 && !*(_BYTE *)(*(_QWORD *)(v20 + 744) + 66LL) )
      {
        VIDMM_GLOBAL::SignalMonitoredFence(this, v19, v21, v35, &v55);
        v23 = v55;
      }
      v24 = *((_QWORD *)this + v10 + 741);
      v38 = 256LL;
      v40 = v22;
      v42 = *(_QWORD *)(v24 + 72);
      v41 = *((_QWORD *)this + v10 + 805);
      v39 = *((_QWORD *)this + v10 + 144);
      _InterlockedIncrement((volatile signed __int32 *)(v39 + 32));
      v25 = *((_DWORD *)this + v10 + 480);
      v26 = a7;
      v46 = *((_DWORD *)this + v10 + 416) - v25;
      v27 = *((_DWORD *)this + v10 + 544);
      v45 = v25;
      v28 = v27 - *((_DWORD *)this + v10 + 608);
      v47 = *((_DWORD *)this + v10 + 608);
      v48 = v28;
      v29 = *((_QWORD *)this + 3);
      v44 = v54;
      v43 = v34;
      v30 = *(_QWORD *)(v29 + 3104) + 352 * v10;
      if ( a7 )
      {
        v31 = *(_DWORD *)(v30 + 20);
      }
      else
      {
        v31 = *(unsigned __int16 *)(v30 + 2);
      }
      v49 = VidSchiDriverNodeEngineToSchedulerNode(*(_QWORD *)(*((_QWORD *)this + 2) + 744LL), v31, v10);
      v50 = v26 != 0;
      if ( (*((_BYTE *)this + 41080) & 2) != 0 )
      {
        VIDMM_GLOBAL::RecordVaPagingHistoryFlushPagingBuffer(this, (struct _VIDSCH_PAGING_DATA *)&v38, v32);
      }
      VidSchSubmitPagingCommand(*(_QWORD *)(*((_QWORD *)this + 2) + 744LL), &v38);
      if ( !v23 )
      {
        VidSchSignalPagingFences(*(_QWORD *)(*((_QWORD *)this + 2) + 744LL), &v37, &v36, v33, v10, v26 != 0);
      }
      *((_QWORD *)this + v10 + 677) = v22;
    }
    *((_DWORD *)this + v10 + 480) = *((_DWORD *)this + v10 + 416);
    *((_DWORD *)this + v10 + 608) = *((_DWORD *)this + v10 + 544);
    CommitPendingTemporaryResources(v12);
    *((_DWORD *)this + v10 + 948) = 1;
    *((_DWORD *)this + v10 + 1161) = 0;
    if ( (_BYTE)v11 )
    {
      VidMmReleaseDmaBuffer(*((struct VIDMM_DMA_BUFFER **)this + v10 + 144), 1);
      VidMmAcquireDmaBuffer(*((_QWORD *)this + v10 + 80), 0, 1, (unsigned int **)this + v10 + 144);
      *(_DWORD *)(*((_QWORD *)this + v10 + 144) + 32LL) = 1;
      *((_DWORD *)this + v10 + 416) = 0;
      *((_DWORD *)this + v10 + 480) = 0;
      *((_DWORD *)this + v10 + 544) = 0;
      *((_DWORD *)this + v10 + 608) = 0;
    }
  }
  *(_QWORD *)(v12 + 584) = 0LL;
}
