/*
 * XREFs of DpiProcessMiracastNotifyInterrupt
 * Callers:
 *     DxgNotifyInterruptCB
 * Callees:
 *     ?RemoveHead@MIRACAST_CHUNK_LIST@@QEAAPEAUMIRACAST_CHUNK@@XZ
 *     McTemplateK0xqqqqqqqq_EtwWriteTransfer
 *     memmove
 */

void __fastcall DpiProcessMiracastNotifyInterrupt(__int64 a1, struct _DXGKARGCB_NOTIFY_INTERRUPT_DATA *a2, __int64 a3)
{
  __int64 v3; // rbx
  NTSTATUS v5; // ebp
  struct MIRACAST_CHUNK *v6; // rax
  struct MIRACAST_CHUNK *v7; // rsi
  __int64 v8; // rax
  struct MIRACAST_CHUNK **v9; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  if ( !v3 || *(_DWORD *)(v3 + 16) != 1953656900 || *(_DWORD *)(v3 + 20) != 2 )
  {
    v5 = STATUS_INVALID_PARAMETER;
    WdLogSingleEntry2(2LL, *(_QWORD *)(a1 + 64), -1073741811LL);
    WdLogGlobalForLineNumber = 8047;
    goto LABEL_19;
  }
  v5 = 0;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000000LL) != 0 )
  {
    McTemplateK0xqqqqqqqq_EtwWriteTransfer(
      a2->MiracastEncodeChunkCompleted.ChunkInfo.ChunkId.Value >> 40,
      (__int64)a2,
      a3,
      *(_QWORD *)(v3 + 3376),
      a2->DmaCompleted.SubmissionFenceId,
      a2->DmaCompleted.EngineOrdinal,
      a2->CrtcVsync.PhysicalAdapterMask,
      a2->MiracastEncodeChunkCompleted.ChunkInfo.ChunkId.Value >> 40,
      a2->MiracastEncodeChunkCompleted.ChunkInfo.ProcessingTime,
      a2->MiracastEncodeChunkCompleted.ChunkInfo.EncodeRate,
      a2->MiracastEncodeChunkCompleted.PrivateDataDriverSize,
      a2->MiracastEncodeChunkCompleted.Status);
  }
  if ( *(_QWORD *)(v3 + 3368) && !*(_BYTE *)(v3 + 3385) )
  {
    if ( a2->DmaCompleted.SubmissionFenceId != *(_DWORD *)(v3 + 3360) )
    {
      v5 = STATUS_INVALID_PARAMETER;
      WdLogSingleEntry2(2LL, v3, -1073741811LL);
      WdLogGlobalForLineNumber = 8087;
LABEL_10:
      *(_BYTE *)(v3 + 3385) = 1;
      goto LABEL_19;
    }
    if ( a2->MiracastEncodeChunkCompleted.PrivateDataDriverSize > *(_DWORD *)(v3 + 3352) )
    {
      v5 = STATUS_INVALID_PARAMETER;
      WdLogSingleEntry2(2LL, v3, -1073741811LL);
      WdLogGlobalForLineNumber = 8100;
      goto LABEL_10;
    }
    v6 = MIRACAST_CHUNK_LIST::RemoveHead(*(MIRACAST_CHUNK_LIST **)(v3 + 3392));
    v7 = v6;
    if ( v6 )
    {
      *((_OWORD *)v6 + 1) = *(_OWORD *)&a2->MiracastEncodeChunkCompleted.ChunkInfo.ChunkType;
      *((_QWORD *)v6 + 4) = a2->CrtcVsyncWithMultiPlaneOverlay2.GpuFrequency;
      *((_DWORD *)v6 + 10) = a2->MiracastEncodeChunkCompleted.PrivateDataDriverSize;
      memmove(
        (char *)v6 + 44,
        a2->MiracastEncodeChunkCompleted.pPrivateDriverData,
        a2->MiracastEncodeChunkCompleted.PrivateDataDriverSize);
      v8 = *(_QWORD *)(v3 + 3400);
      v9 = *(struct MIRACAST_CHUNK ***)(v8 + 8);
      if ( *v9 != (struct MIRACAST_CHUNK *)v8 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v7 = v8;
      *((_QWORD *)v7 + 1) = v9;
      *v9 = v7;
      *(_QWORD *)(v8 + 8) = v7;
      ++*(_DWORD *)(v8 + 16);
    }
    else
    {
      WdLogSingleEntry1(3LL, v3);
      WdLogGlobalForLineNumber = 8119;
      v5 = STATUS_NO_MEMORY;
      *(_BYTE *)(v3 + 3384) = 1;
    }
  }
LABEL_19:
  a2->MiracastEncodeChunkCompleted.Status = v5;
}
