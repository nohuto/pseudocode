/*
 * XREFs of VidSchiDiscardQueuePacket
 * Callers:
 *     VidSchFlushPendingCommand
 *     VidSchiSubmitPagingCommand
 *     VidSchiSubmitRenderCommand
 *     VidSchiSubmitRenderVirtualCommand
 * Callees:
 *     ?DdiCancelCommand@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_CANCELCOMMAND@@@Z
 *     ?VidMmReleaseDmaBuffer@@YAXPEAUVIDMM_DMA_BUFFER@@_N@Z
 *     ?VidSchiFreeHistoryBufferStorage@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     memset
 *     VidMmBeginDmaBufferCPUAccess_0
 *     VidMmUnreferenceDmaBuffer
 *     VidSchiProcessCompletedQueuePacket
 *     VidSchiSignalRegisteredEvent
 */

// write access to const memory has been detected, the output may be wrong!
struct _VIDSCH_QUEUE_PACKET *__fastcall VidSchiDiscardQueuePacket(
        struct _VIDSCH_QUEUE_PACKET *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r13
  _DWORD *v4; // rdi
  __int64 v5; // rsi
  __int64 v7; // r12
  __int64 v8; // r14
  bool v10; // zf
  UINT v11; // ecx
  UINT v12; // eax
  __int64 v13; // rcx
  UINT v14; // eax
  void *v15; // rax
  __int64 v16; // rcx
  UINT v17; // ecx
  const D3DDDI_PATCHLOCATIONLIST *v18; // rax
  int v19; // eax
  _DXGKARG_CANCELCOMMAND v20; // [rsp+38h] [rbp-39h] BYREF

  v3 = *((_QWORD *)a1 + 11);
  v4 = (_DWORD *)((char *)a1 + 72);
  v5 = *((_QWORD *)a1 + 36);
  v7 = *(_QWORD *)(v3 + 96);
  v8 = *(_QWORD *)(*(_QWORD *)(v3 + 104) + 40LL);
  if ( *(_BYTE *)(v8 + 54) )
  {
    memset(&v20, 0, sizeof(v20));
    v10 = (*v4 & 0x8000000) == 0;
    v20.hContext = *(HANDLE *)(v3 + 64);
    if ( v10 )
    {
      if ( !v5 )
      {
        goto LABEL_3;
      }
      v16 = *(_QWORD *)(v5 + 128);
      v20.DmaBufferSize = *(_DWORD *)(v5 + 36);
      v20.pDmaBufferPrivateData = *(void **)(v5 + 120);
      v20.DmaBufferPrivateDataSize = *(_DWORD *)(v16 + 80);
      VidMmBeginDmaBufferCPUAccess_0(v16, v5, &v20.pDmaBuffer);
      v17 = *((_DWORD *)a1 + 88);
      v20.DmaBufferSubmissionEndOffset = *((_DWORD *)a1 + 83);
      v20.pAllocationList = *(const DXGK_ALLOCATIONLIST **)(v5 + 104);
      v20.AllocationListSize = *((_DWORD *)a1 + 85);
      v18 = *(const D3DDDI_PATCHLOCATIONLIST **)(v5 + 112);
      v20.DmaBufferPrivateDataSubmissionStartOffset = v17;
      v20.pPatchLocationList = v18;
      v20.PatchLocationListSize = *(_DWORD *)(v5 + 44);
      v20.PatchLocationListSubmissionLength = v20.PatchLocationListSize;
      v20.DmaBufferSubmissionStartOffset = 0;
      v20.DmaBufferPrivateDataSubmissionEndOffset = v20.DmaBufferPrivateDataSize + v17;
      v20.PatchLocationListSubmissionStart = 0;
    }
    else
    {
      v11 = *((_DWORD *)a1 + 83);
      v20.DmaBufferVirtualAddress = *((_QWORD *)a1 + 40);
      v12 = *((_DWORD *)a1 + 90);
      v20.DmaBufferSize = v11;
      v20.DmaBufferSubmissionEndOffset = v11;
      v13 = *((_QWORD *)a1 + 37);
      v20.DmaBufferUmdPrivateDataSize = v12;
      v14 = *((_DWORD *)a1 + 89);
      v20.DmaBufferPrivateDataSubmissionEndOffset = v14;
      if ( v13 )
      {
        v20.DmaBufferPrivateDataSize = *(_DWORD *)(v13 + 8);
        v15 = (void *)(v13 + 16);
      }
      else if ( v5 )
      {
        v20.DmaBufferPrivateDataSize = v14;
        v15 = *(void **)(v5 + 120);
      }
      else
      {
        v20.DmaBufferPrivateDataSize = 0;
        v15 = 0LL;
      }
      v20.pDmaBufferPrivateData = v15;
    }
    v19 = ADAPTER_RENDER::DdiCancelCommand(*(ADAPTER_RENDER **)(v8 + 8), &v20);
    if ( v19 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 9LL, v19, (__int64)&v20, (__int64)a1);
      WdLogGlobalForLineNumber = 916;
LABEL_20:
      VidSchiFreeHistoryBufferStorage(a1);
      return VidSchiProcessCompletedQueuePacket(a1, a2, a3);
    }
  }
  if ( v5 && !*((_DWORD *)a1 + 12) )
  {
    VidMmUnreferenceDmaBuffer(v5, 0);
  }
LABEL_3:
  if ( (*v4 & 0x100) != 0 )
  {
    VidMmReleaseDmaBuffer((struct VIDMM_DMA_BUFFER *)v5, *((_DWORD *)a1 + 12) == 8);
    VidSchiSignalRegisteredEvent(v8, (_KEVENT **)(v3 + 384));
    VidSchiSignalRegisteredEvent(v8, (_KEVENT **)(v7 + 408));
    VidSchiSignalRegisteredEvent(v8, (_KEVENT **)(v8 + 1912));
    *(_QWORD *)(v3 + 360) = SharedUserData.TickCountQuad;
    KeSetEvent((PRKEVENT)(v3 + 328), 0, 0);
    *(_QWORD *)(v7 + 272) = SharedUserData.TickCountQuad;
    KeSetEvent((PRKEVENT)(v7 + 240), 0, 0);
    *(_QWORD *)(v8 + 1720) = SharedUserData.TickCountQuad;
    KeSetEvent((PRKEVENT)(v8 + 1688), 0, 0);
    VidSchiSignalRegisteredEvent(v8, (_KEVENT **)(v8 + 1960));
  }
  *((_DWORD *)a1 + 20) |= 0x20u;
  if ( *((_QWORD *)a1 + 34) )
  {
    goto LABEL_20;
  }
  return VidSchiProcessCompletedQueuePacket(a1, a2, a3);
}
