/*
 * XREFs of VidSchiSubmitRenderCommand
 * Callers:
 *     VidSchiRun_PriorityTable
 *     VidSchiSubmitQueueCommand
 * Callees:
 *     ?DdiPatch@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_PATCH@@@Z
 *     ?UpdateHistoryBuffer@_VIDSCH_QUEUE_PACKET@@QEAAXXZ
 *     ?VidMmFlushDmaBufferPendingCPUAccess@@YAXPEAUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmIsDmaBufferPrepatched@@YA_NPEBUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmPrepareDmaBuffer@@YAJPEBVVIDMM_GLOBAL@@PEBUVIDMM_DMA_BUFFER@@IPEAIPEAT_LARGE_INTEGER@@@Z
 *     _guard_dispatch_icall
 *     VidSchiAllocateDmaPacket
 *     VidSchiDiscardQueuePacket
 *     VidSchiSchedulerNodeToDriverEngine
 *     VidSchiSendToExecutionQueueWithWait
 *     VidSchIsTDRPending
 *     VidSchMarkDeviceAsError
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidSchiSubmitRenderCommand(union _LARGE_INTEGER *a1)
{
  __int64 QuadPart; // r15
  union _LARGE_INTEGER v2; // r14
  __int64 v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rcx
  unsigned int HighPart; // r8d
  int v8; // eax
  int v9; // r12d
  union _LARGE_INTEGER *DmaPacket; // r13
  __int64 v11; // rax
  union _LARGE_INTEGER **v12; // rbx
  __int64 v13; // rax
  union _LARGE_INTEGER *v14; // rbx
  union _LARGE_INTEGER v15; // rbx
  __int64 v16; // rcx
  union _LARGE_INTEGER v17; // r8
  int v18; // ecx
  int v19; // eax
  int v20; // edx
  int v21; // ecx
  bool v22; // cf
  int v23; // edx
  ULONG v24; // ecx
  __int64 v26; // rdx
  __int64 v27; // r8
  UINT LowPart; // ecx
  __int64 v29; // rax
  UINT v30; // ecx
  UINT v31; // ecx
  UINT v32; // ecx
  UINT v33; // eax
  ULONG v34; // edx
  int v35; // eax
  ADAPTER_RENDER *v36; // rcx
  __int64 v37; // rax
  void (__fastcall *v38)(_QWORD); // rax
  struct _DXGKARG_PATCH v39; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v40; // [rsp+100h] [rbp+67h] BYREF
  __int64 v41; // [rsp+108h] [rbp+6Fh]
  union _LARGE_INTEGER v42; // [rsp+110h] [rbp+77h] BYREF
  union _LARGE_INTEGER *v43; // [rsp+118h] [rbp+7Fh]

  QuadPart = a1[11].QuadPart;
  v2 = a1[36];
  v42.QuadPart = 0LL;
  v4 = *(_QWORD *)(QuadPart + 104);
  v41 = *(_QWORD *)(QuadPart + 96);
  v5 = *(_QWORD *)(v4 + 40);
  if ( (*(_BYTE *)(v5 + 3284) & 1) != 0
    || VidSchIsTDRPending(*(_QWORD *)(v4 + 40))
    || *(_BYTE *)(v4 + 212)
    || _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 208), 0, 0) )
  {
    WdLogSingleEntry3(4LL, v5, QuadPart, (__int64)a1);
    WdLogGlobalForLineNumber = 2391;
    v9 = -1073741823;
    goto LABEL_17;
  }
  v6 = *(_QWORD *)(v5 + 8);
  HighPart = a1[42].HighPart;
  v40 = 0;
  v8 = VidMmPrepareDmaBuffer(
         *(const struct VIDMM_GLOBAL **)(v6 + 768),
         (const struct VIDMM_DMA_BUFFER *)v2.QuadPart,
         HighPart,
         &v40,
         &v42);
  v9 = v8;
  if ( v8 < 0 )
  {
    WdLogSingleEntry4(3LL, v5, QuadPart, (__int64)a1, v8);
    WdLogGlobalForLineNumber = 2423;
    VidSchMarkDeviceAsError((struct _VIDSCH_DEVICE *)v4);
LABEL_17:
    VidSchiDiscardQueuePacket((struct _VIDSCH_QUEUE_PACKET *)a1, v26, v27);
    return (unsigned int)v9;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v2.QuadPart + 128) + 40LL) )
  {
    DmaPacket = *(union _LARGE_INTEGER **)(*(_QWORD *)(v2.QuadPart + 48) + 224LL);
  }
  else
  {
    DmaPacket = *(union _LARGE_INTEGER **)(v2.QuadPart + 64);
  }
  a1[7] = (union _LARGE_INTEGER)SharedUserData.TickCountQuad;
  v11 = v41;
  a1[6].HighPart = 7;
  v12 = *(union _LARGE_INTEGER ***)(v5 + 696);
  v43 = DmaPacket;
  v13 = *(unsigned __int16 *)(v11 + 4);
  if ( (unsigned int)v13 < *(_DWORD *)(v5 + 768) )
  {
    v12 += v13;
  }
  v14 = *v12;
  ++v14[6].QuadPart;
  v15 = v14[6];
  a1[15] = v15;
  _VIDSCH_QUEUE_PACKET::UpdateHistoryBuffer((_VIDSCH_QUEUE_PACKET *)a1);
  v16 = *(_QWORD *)(QuadPart + 56);
  if ( ((*(_DWORD *)(v16 + 224) & 1) == 0
     || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v16 + 16) + 16LL) + 16LL) + 3144LL) & 1) == 0)
    && !VidMmIsDmaBufferPrepatched((const struct VIDMM_DMA_BUFFER *)v2.QuadPart)
    || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 768LL) + 6984LL) & 1) != 0 )
  {
    LowPart = a1[41].LowPart;
    *(&v39.DmaBufferSegmentId + 1) = 0;
    *(&v39.DmaBufferSubmissionEndOffset + 1) = 0;
    *(&v39.DmaBufferPrivateDataSubmissionEndOffset + 1) = 0;
    *(&v39.AllocationListSize + 1) = 0;
    v39.hDevice = *(HANDLE *)(QuadPart + 64);
    v39.DmaBufferSegmentId = v40;
    v39.DmaBufferPhysicalAddress = v42;
    v39.DmaBufferSize = *(_DWORD *)(v2.QuadPart + 36);
    v39.pDmaBufferPrivateData = *(void **)(v2.QuadPart + 120);
    v29 = *(_QWORD *)(v2.QuadPart + 128);
    v39.DmaBufferSubmissionStartOffset = LowPart;
    v39.DmaBufferSubmissionEndOffset = a1[41].HighPart + LowPart;
    v39.pDmaBuffer = DmaPacket;
    v30 = *(_DWORD *)(v29 + 80);
    v39.pAllocationList = *(const DXGK_ALLOCATIONLIST **)(v2.QuadPart + 104);
    v39.AllocationListSize = a1[42].HighPart;
    v39.pPatchLocationList = *(const D3DDDI_PATCHLOCATIONLIST **)(v2.QuadPart + 112);
    v39.PatchLocationListSize = *(_DWORD *)(v2.QuadPart + 44);
    LODWORD(v29) = a1[43].LowPart;
    v39.DmaBufferPrivateDataSize = v30;
    v31 = a1[44].LowPart;
    v39.PatchLocationListSubmissionStart = v29;
    LODWORD(v29) = a1[43].HighPart;
    v39.DmaBufferPrivateDataSubmissionStartOffset = v31;
    v32 = a1[44].HighPart + v31;
    v39.PatchLocationListSubmissionLength = v29;
    v39.DmaBufferPrivateDataSubmissionEndOffset = v32;
    v39.SubmissionFenceId = v15.LowPart;
    v33 = VidSchiSchedulerNodeToDriverEngine(v5, *(unsigned __int16 *)(v41 + 4));
    v34 = a1[9].LowPart;
    v39.EngineOrdinal = v33;
    if ( (*(_DWORD *)(QuadPart + 112) & 2) != 0 || (v34 & 0x8000) != 0 )
    {
      v35 = 8;
    }
    else
    {
      v35 = 0;
    }
    v36 = *(ADAPTER_RENDER **)(v5 + 8);
    v39.Flags.Value = ((v34 & 0x20 | (v34 >> 1) & 0x40) >> 4) | v35;
    v9 = ADAPTER_RENDER::DdiPatch(v36, &v39);
    if ( v9 < 0 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 3LL, v5, QuadPart, (__int64)a1);
      WdLogGlobalForLineNumber = 916;
      goto LABEL_29;
    }
    VidMmFlushDmaBufferPendingCPUAccess((struct VIDMM_DMA_BUFFER *)v2.QuadPart);
  }
  DmaPacket = (union _LARGE_INTEGER *)VidSchiAllocateDmaPacket(v41);
  DmaPacket[7].QuadPart = (LONGLONG)a1;
  DmaPacket->LowPart = 912353622;
  DmaPacket[6].QuadPart = QuadPart;
  DmaPacket[8] = v2;
  v17 = DmaPacket[7];
  DmaPacket[10] = (union _LARGE_INTEGER)SharedUserData.TickCountQuad;
  DmaPacket[11].HighPart = 0;
  DmaPacket[9].LowPart = 7;
  v18 = (*(_DWORD *)(v17.QuadPart + 72) >> 3) & 4;
  DmaPacket[11].HighPart = v18;
  v19 = v18 | (*(_DWORD *)(v17.QuadPart + 72) >> 4) & 8;
  DmaPacket[11].HighPart = v19;
  v20 = v19 | (*(_DWORD *)(v17.QuadPart + 72) >> 8) & 0x100;
  DmaPacket[11].HighPart = v20;
  v21 = v20 | (4 * (*(_DWORD *)(v17.QuadPart + 72) & 4));
  DmaPacket[11].HighPart = v21;
  v22 = a1[16].LowPart != 0;
  DmaPacket[13] = v15;
  DmaPacket[11].LowPart = 0;
  v23 = v21 | (v22 ? 0x4000 : 0);
  DmaPacket[11].HighPart = v23;
  DmaPacket[12].LowPart = a1[14].LowPart;
  DmaPacket[15].QuadPart = (LONGLONG)v43;
  DmaPacket[16].LowPart = v40;
  DmaPacket[17] = v42;
  DmaPacket[18].LowPart = a1[41].LowPart;
  DmaPacket[18].HighPart = a1[41].LowPart + a1[41].HighPart;
  DmaPacket[19].LowPart = a1[44].LowPart;
  DmaPacket[19].HighPart = a1[44].HighPart + a1[44].LowPart;
  DmaPacket[20].LowPart = a1[42].LowPart;
  DmaPacket[20].HighPart = a1[42].HighPart;
  DmaPacket[21].LowPart = a1[43].LowPart;
  DmaPacket[21].HighPart = a1[43].HighPart;
  DmaPacket[14] = *(union _LARGE_INTEGER *)(v2.QuadPart + 152);
  DmaPacket[11].HighPart = v23 | ((a1[9].LowPart & 0x100 | 0x200) >> 8);
  v24 = a1[9].LowPart;
  if ( (v24 & 1) != 0 )
  {
LABEL_29:
    v37 = (unsigned int)a1[49].HighPart;
    if ( (_DWORD)v37 != -1 && (v24 & 0x40000) == 0 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v5 + 8 * v37 + 3448) + 44488LL) != -1 )
      {
        v38 = *(void (__fastcall **)(_QWORD))(v5 + 3304);
        if ( v38 )
        {
          v38(*(_QWORD *)(v5 + 3368));
        }
      }
      DmaPacket[11].HighPart |= 0x800u;
    }
  }
  VidSchiSendToExecutionQueueWithWait(DmaPacket, 0LL);
  return (unsigned int)v9;
}
