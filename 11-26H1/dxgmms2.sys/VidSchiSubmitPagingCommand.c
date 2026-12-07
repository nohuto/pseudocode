/*
 * XREFs of VidSchiSubmitPagingCommand
 * Callers:
 *     VidSchiRun_PriorityTable
 *     VidSchiSubmitQueueCommand
 * Callees:
 *     ?DdiPatch@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_PATCH@@@Z
 *     _guard_dispatch_icall
 *     VidSchGetDriverPagingContext
 *     VidSchiAllocateDmaPacket
 *     VidSchiDiscardQueuePacket
 *     VidSchiSchedulerNodeToDriverEngine
 *     VidSchiSendToExecutionQueueWithWait
 *     VidSchIsTDRPending
 */

// write access to const memory has been detected, the output may be wrong!
struct _VIDSCH_QUEUE_PACKET *__fastcall VidSchiSubmitPagingCommand(
        struct _VIDSCH_QUEUE_PACKET *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r14
  __int64 v5; // rbx
  __int64 v6; // r15
  __int64 v7; // rsi
  _QWORD *DmaPacket; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rbx
  __int64 *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // r14
  void *v15; // r12
  ADAPTER_RENDER *v16; // r13
  __int64 v17; // rcx
  int v18; // eax
  void (__fastcall *v20)(_QWORD); // rax
  unsigned int v21; // edx
  unsigned int v22; // eax
  __int64 v23; // rcx
  void *DriverPagingContext; // rax
  UINT v25; // edx
  UINT v26; // ecx
  void *v27; // rax
  UINT v28; // ecx
  __int64 v29; // r11
  UINT v30; // r10d
  int v31; // eax
  _DXGKARG_PATCH v32; // [rsp+38h] [rbp-49h] BYREF

  v3 = *((_QWORD *)a1 + 11);
  v5 = *(_QWORD *)(v3 + 104);
  v6 = *(_QWORD *)(v3 + 96);
  v7 = *(_QWORD *)(v5 + 40);
  if ( (*(_BYTE *)(v7 + 3284) & 1) == 0
    && !VidSchIsTDRPending(*(_QWORD *)(v5 + 40))
    && !*(_BYTE *)(v5 + 212)
    && !_InterlockedCompareExchange((volatile signed __int32 *)(v5 + 208), 0, 0) )
  {
    DmaPacket = VidSchiAllocateDmaPacket(v6);
    v9 = *(unsigned __int16 *)(v6 + 4);
    v10 = DmaPacket;
    v11 = *(__int64 **)(v7 + 696);
    if ( (unsigned int)v9 < *(_DWORD *)(v7 + 768) )
    {
      v11 += v9;
    }
    v12 = *v11;
    v13 = ++*(_QWORD *)(v12 + 48);
    v10[13] = v13;
    *((_QWORD *)a1 + 15) = v13;
    *(_DWORD *)v10 = 912353622;
    *((_DWORD *)v10 + 22) = 1;
    v10[10] = SharedUserData.TickCountQuad;
    *((_DWORD *)v10 + 23) = 0;
    *((_DWORD *)v10 + 18) = 7;
    v10[7] = a1;
    v10[6] = v3;
    *((_DWORD *)v10 + 23) = *((_DWORD *)a1 + 32) != 0 ? 0x4000 : 0;
    *(_BYTE *)(v7 + 62) = 1;
    if ( *(_DWORD *)(v6 + 16520) != -1 )
    {
      v20 = *(void (__fastcall **)(_QWORD))(v7 + 3304);
      if ( v20 )
      {
        v20(*(_QWORD *)(v7 + 3368));
      }
    }
    *(_BYTE *)(v7 + 62) = 0;
    *((_DWORD *)v10 + 23) |= 0x400u;
    v14 = *((_QWORD *)a1 + 36);
    v10[8] = v14;
    if ( *(_DWORD *)(*(_QWORD *)(v14 + 128) + 40LL) )
    {
      v15 = *(void **)(*(_QWORD *)(v14 + 48) + 224LL);
    }
    else
    {
      v15 = *(void **)(v14 + 64);
    }
    v16 = *(ADAPTER_RENDER **)(v7 + 8);
    if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v16 + 2) + 3104LL) + 352LL * *(unsigned __int16 *)(v6 + 6) + 48) )
    {
      goto LABEL_11;
    }
    v21 = *((_DWORD *)a1 + 87);
    *(&v32.DmaBufferSegmentId + 1) = 0;
    *(&v32.DmaBufferSubmissionEndOffset + 1) = 0;
    *(&v32.DmaBufferPrivateDataSubmissionEndOffset + 1) = 0;
    *(&v32.AllocationListSize + 1) = 0;
    v22 = VidSchiSchedulerNodeToDriverEngine(v7, v21);
    DriverPagingContext = (void *)VidSchGetDriverPagingContext(v23, v22, *((_BYTE *)a1 + 352));
    v25 = *((_DWORD *)a1 + 85);
    v32.DmaBufferSegmentId = *((_DWORD *)a1 + 82);
    v32.DmaBufferPhysicalAddress.QuadPart = *((_QWORD *)a1 + 40);
    v32.DmaBufferSize = *(_DWORD *)(v14 + 36);
    v26 = *((_DWORD *)a1 + 83);
    v32.hDevice = DriverPagingContext;
    v27 = *(void **)(v14 + 120);
    v32.DmaBufferSubmissionStartOffset = v26;
    v28 = *((_DWORD *)a1 + 84) + v26;
    v32.pDmaBufferPrivateData = v27;
    v32.DmaBufferSubmissionEndOffset = v28;
    v32.pDmaBuffer = v15;
    v32.DmaBufferPrivateDataSize = *(_DWORD *)(v29 + 80);
    v32.DmaBufferPrivateDataSubmissionStartOffset = v25;
    v32.DmaBufferPrivateDataSubmissionEndOffset = *((_DWORD *)a1 + 86) + v25;
    v32.pAllocationList = 0LL;
    v32.AllocationListSize = 0;
    memset(&v32.pPatchLocationList, 0, 20);
    v32.SubmissionFenceId = *((_DWORD *)v10 + 26);
    v32.EngineOrdinal = v30;
    v32.Flags.Value = 1;
    v31 = ADAPTER_RENDER::DdiPatch(v16, &v32);
    if ( v31 >= 0 )
    {
LABEL_11:
      v10[15] = v15;
      if ( *(_BYTE *)(352LL * *(unsigned __int16 *)(v6 + 6)
                    + *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 16LL) + 3104LL)
                    + 48) )
      {
        *((_DWORD *)v10 + 23) |= 0x2000u;
        v17 = *(_QWORD *)(*((_QWORD *)a1 + 36) + 88LL);
        v10[22] = v17;
        v10[22] = v17 + *((unsigned int *)a1 + 83);
        *((_DWORD *)v10 + 37) = *((_DWORD *)a1 + 84);
        v10[24] = *(_QWORD *)(*((_QWORD *)a1 + 36) + 120LL);
LABEL_13:
        *((_DWORD *)v10 + 38) = *((_DWORD *)a1 + 85);
        *((_DWORD *)v10 + 39) = *((_DWORD *)a1 + 85) + *((_DWORD *)a1 + 86);
        v10[14] = *(_QWORD *)(v14 + 152);
        *((_DWORD *)v10 + 24) = *((_DWORD *)a1 + 28);
        v18 = *((_DWORD *)v10 + 23);
        v10[25] = 0LL;
        *((_DWORD *)v10 + 23) = v18 ^ ((unsigned __int8)v18 ^ (unsigned __int8)BYTE1(*((_DWORD *)a1 + 70))) & 1;
        return (struct _VIDSCH_QUEUE_PACKET *)VidSchiSendToExecutionQueueWithWait(v10, 0LL);
      }
    }
    else
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 259LL, v14, (__int64)&v32, v31);
      WdLogGlobalForLineNumber = 916;
    }
    *((_DWORD *)v10 + 32) = *((_DWORD *)a1 + 82);
    v10[17] = *((_QWORD *)a1 + 40);
    *((_DWORD *)v10 + 36) = *((_DWORD *)a1 + 83);
    *((_DWORD *)v10 + 37) = *((_DWORD *)a1 + 84) + *((_DWORD *)a1 + 83);
    goto LABEL_13;
  }
  return VidSchiDiscardQueuePacket(a1, a2, a3);
}
