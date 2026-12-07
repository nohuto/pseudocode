/*
 * XREFs of ?MemoryTransferPhysical@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@2U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@@Z
 * Callers:
 *     ?MemoryTransferInternal@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@2U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@@Z
 * Callees:
 *     ?ChargeEvictionTransfer@VIDMM_PROCESS@@QEAAXK_K@Z
 *     ?CompleteBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAA_NKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@JHPEA_KPEAX@Z
 *     ?DdiBuildPagingBuffer@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?IsAllocationInUse@VIDMM_GLOBAL@@QEBAEPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?SetupForBuildPagingBuffer@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?SetupForBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?VerifyAllocationIsIdle@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmiInitializeAdlForPfnArray@@YAXPEAU_DXGK_ADL@@PEB_KI_K@Z
 *     ?VidMmRecordTransfer@@YAXPEAUVIDMM_GLOBAL_STATISTICS@@_KI@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     McTemplateK0pppxxq_EtwWriteTransfer
 *     memset
 */

bool __fastcall VIDMM_GLOBAL::MemoryTransferPhysical(
        __int64 a1,
        unsigned int a2,
        struct VIDMM_GLOBAL_ALLOC *a3,
        unsigned __int64 a4,
        __int64 a5,
        LARGE_INTEGER *a6,
        LARGE_INTEGER *a7,
        UINT a8)
{
  unsigned __int64 v11; // rbx
  __int64 v12; // rcx
  struct VIDMM_GLOBAL_ALLOC *v13; // r8
  LARGE_INTEGER *v14; // rsi
  LARGE_INTEGER *v15; // r15
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned __int64 v18; // r12
  __int64 v19; // rcx
  _QWORD *v20; // rax
  LARGE_INTEGER v21; // rcx
  _QWORD *v22; // rax
  bool v23; // zf
  int v24; // eax
  D3DGPU_VIRTUAL_ADDRESS v25; // r13
  LARGE_INTEGER v26; // rcx
  unsigned __int64 v27; // r8
  unsigned int v28; // r10d
  unsigned __int64 QuadPart; // r9
  const unsigned __int64 *v30; // rdx
  LARGE_INTEGER v31; // rcx
  unsigned __int64 v32; // r9
  const unsigned __int64 *v33; // rdx
  BOOL v34; // ecx
  LARGE_INTEGER v35; // rcx
  unsigned __int8 IsAllocationInUse; // al
  int v37; // r11d
  int v38; // ecx
  int v39; // eax
  int v40; // r13d
  ADAPTER_RENDER *v41; // rcx
  __int64 v42; // rcx
  LARGE_INTEGER v43; // rax
  int v44; // r12d
  __int64 v45; // rbx
  HANDLE CurrentProcessId; // rax
  __int64 v47; // rdx
  __int64 v48; // r8
  bool result; // al
  bool v50; // sf
  __int64 v51; // [rsp+40h] [rbp-C0h]
  struct _DXGKARG_BUILDPAGINGBUFFER v52; // [rsp+50h] [rbp-B0h] BYREF
  D3DGPU_VIRTUAL_ADDRESS v53; // [rsp+1E0h] [rbp+E0h]
  unsigned __int64 v55; // [rsp+1F0h] [rbp+F0h] BYREF
  unsigned __int64 v56; // [rsp+1F8h] [rbp+F8h]

  v56 = a4;
  v11 = a4;
  memset(&v52, 0, sizeof(v52));
  v14 = a7;
  v15 = a6;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v12) + 24) = a3;
    WdLogGlobalForLineNumber = 14461;
    v17 = WdLogNewEntry5_WdTrace(v16);
    v18 = a5;
    *(_QWORD *)(v17 + 24) = v11;
    *(_QWORD *)(v17 + 32) = v18;
    WdLogGlobalForLineNumber = 14464;
    v20 = (_QWORD *)WdLogNewEntry5_WdTrace(v19);
    v20[3] = v15[2].QuadPart;
    v20[4] = v15->QuadPart;
    v20[5] = v15[4].QuadPart;
    v21 = v15[3];
    v20[6] = v21.QuadPart;
    WdLogGlobalForLineNumber = 14466;
    v22 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))WdLogNewEntry5_WdTrace)((LARGE_INTEGER)v21.QuadPart);
    v22[3] = v14[2].QuadPart;
    v22[4] = v14->QuadPart;
    v22[5] = v14[4].QuadPart;
    v22[6] = v14[3].QuadPart;
    WdLogGlobalForLineNumber = 14468;
  }
  else
  {
    v18 = a5;
  }
  VIDMM_GLOBAL::SetupForBuildPagingBuffer((VIDMM_GLOBAL *)a1, a2, v13, &v52);
  v23 = (*(_BYTE *)(a1 + 41081) & 0x20) == 0;
  v24 = a8;
  v52.Transfer.Flags.Value = a8;
  if ( v23 )
  {
    if ( a3 )
    {
      if ( !v18 )
      {
        v24 = a8 | 8;
        v52.Transfer.Flags.Value = a8 | 8;
      }
      if ( v11 + v18 == *(_QWORD *)(*(_QWORD *)a3 + 16LL) )
      {
        v52.Transfer.Flags.Value = v24 | 0x10;
      }
      goto LABEL_10;
    }
LABEL_16:
    v25 = 0LL;
    goto LABEL_11;
  }
  if ( !a3 )
  {
    goto LABEL_16;
  }
LABEL_10:
  v25 = *(_QWORD *)(*((_QWORD *)a3 + 49) + 48LL);
LABEL_11:
  v53 = v25;
  do
  {
    VIDMM_GLOBAL::SetupForBuildPagingBufferIteration((VIDMM_GLOBAL *)a1, a2, a3, &v52);
    v23 = (*(_BYTE *)(a1 + 41081) & 0x20) == 0;
    v26 = v15[2];
    v52.UpdateContextAllocation.ContextAllocation = v25;
    if ( v23 )
    {
      v52.Transfer.TransferSize = v11;
      v52.Operation = DXGK_OPERATION_TRANSFER;
      v52.Transfer.TransferOffset = v18;
      v52.Transfer.MdlOffset = 0;
      if ( v26.QuadPart )
      {
        v52.Transfer.Source.SegmentId = *(unsigned __int16 *)(v26.QuadPart + 64);
        v52.Transfer.Source.SegmentAddress.QuadPart = v15->QuadPart + *(_QWORD *)(v26.QuadPart + 16);
        v52.Transfer.TransferOffset = v15[3].LowPart;
      }
      else
      {
        v52.Transfer.Source.SegmentAddress = v15[4];
        v52.Transfer.Source.SegmentId = 0;
      }
      v35 = v14[2];
      if ( v35.QuadPart )
      {
        v52.Transfer.Destination.SegmentId = *(unsigned __int16 *)(v35.QuadPart + 64);
        v52.Transfer.Destination.SegmentAddress.QuadPart = v14->QuadPart + *(_QWORD *)(v35.QuadPart + 16);
        v52.Transfer.TransferOffset = v14[3].LowPart;
      }
      else
      {
        v52.Transfer.Destination.SegmentAddress = v14[4];
        v52.Transfer.Destination.SegmentId = 0;
      }
      if ( a3 )
      {
        IsAllocationInUse = VIDMM_GLOBAL::IsAllocationInUse((VIDMM_GLOBAL *)a1, a3);
        v38 = v37;
        LOBYTE(v38) = IsAllocationInUse == 0;
      }
      else
      {
        v38 = 1;
      }
      v52.Transfer.Flags.Value = v52.Transfer.Flags.Value & 0xFFFFFFFB | (4 * v38);
    }
    else
    {
      v52.Operation = DXGK_OPERATION_SIGNAL_MONITORED_FENCE|DXGK_OPERATION_SPECIAL_LOCK_TRANSFER;
      v27 = v11 >> 12;
      v28 = (unsigned int)v11 >> 12;
      v52.DiscardContent.SegmentId = v11 >> 12;
      v52.Fill.FillPattern = v18 >> 12;
      if ( v26.QuadPart )
      {
        v52.Transfer.TransferOffset = (unsigned __int64)v15[3].QuadPart >> 12;
        v52.Transfer.Source.SegmentId = *(unsigned __int16 *)(v26.QuadPart + 64);
        v52.UnmapApertureSegment.DummyPage.QuadPart = (unsigned __int64)(v15->QuadPart + *(_QWORD *)(v26.QuadPart + 16)) >> 12;
        v52.Transfer.Source.SegmentAddress.HighPart = 1;
        v52.Transfer.Source.SegmentAddress.LowPart = (unsigned int)v11 >> 12;
      }
      else
      {
        QuadPart = v15[1].QuadPart;
        v30 = (const unsigned __int64 *)v15[5].QuadPart;
        v52.Transfer.Source.SegmentId = 0;
        VidMmiInitializeAdlForPfnArray((struct _DXGK_ADL *)&v52.Reserved.Reserved[8], v30, v27, QuadPart);
        LODWORD(v27) = v52.DiscardContent.SegmentId;
      }
      v31 = v14[2];
      if ( v31.QuadPart )
      {
        v52.Transfer.TransferOffset = (unsigned __int64)v14[3].QuadPart >> 12;
        v52.Transfer.Destination.SegmentAddress.LowPart = *(unsigned __int16 *)(v31.QuadPart + 64);
        v52.UpdatePageTable.AllocationOffsetInBytes = (unsigned __int64)(v14->QuadPart + *(_QWORD *)(v31.QuadPart + 16)) >> 12;
        v52.TransferVirtual.DestinationPageTable = v28 | 0x100000000LL;
      }
      else
      {
        v32 = v14[1].QuadPart;
        v33 = (const unsigned __int64 *)v14[5].QuadPart;
        v52.Transfer.Destination.SegmentAddress.LowPart = 0;
        VidMmiInitializeAdlForPfnArray((struct _DXGK_ADL *)&v52.Reserved.Reserved[14], v33, v27, v32);
      }
      if ( a3 )
      {
        v34 = VIDMM_GLOBAL::IsAllocationInUse((VIDMM_GLOBAL *)a1, a3) == 0;
      }
      else
      {
        v34 = 1;
      }
      v52.Reserved.Reserved[18] = v52.Reserved.Reserved[18] & 0xFFFFFFFB | (4 * v34);
    }
    v39 = ADAPTER_RENDER::DdiBuildPagingBuffer(*(ADAPTER_RENDER **)(a1 + 16), &v52);
    v40 = v39;
    if ( a3 && v39 == -1071775486 )
    {
      VIDMM_GLOBAL::WaitForAllPagingEngines((VIDMM_GLOBAL *)a1, a3);
      VIDMM_GLOBAL::VerifyAllocationIsIdle((VIDMM_GLOBAL *)a1, a3);
      v41 = *(ADAPTER_RENDER **)(a1 + 16);
      v52.Transfer.Flags.Value |= 4u;
      v40 = ADAPTER_RENDER::DdiBuildPagingBuffer(v41, &v52);
    }
    v42 = *(_QWORD *)(a1 + 6960);
    if ( v42 )
    {
      v43 = v14[2];
      if ( !v43.QuadPart || *(_DWORD *)(v43.QuadPart + 100) != 1 )
      {
        VIDMM_PROCESS::ChargeEvictionTransfer(
          *(VIDMM_PROCESS **)(v42 + 8),
          *(_DWORD *)(*(_QWORD *)(a1 + 24) + 240LL),
          v11);
      }
    }
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 7848), v11);
    if ( (byte_14008C2C1 & 0x10) != 0 )
    {
      if ( !v15[2].QuadPart || (v44 = 2, *(_DWORD *)(v14[2].QuadPart + 100) == 1) )
      {
        v44 = 1;
      }
      v45 = *(_QWORD *)(a1 + 8LL * a2 + 1152);
      CurrentProcessId = PsGetCurrentProcessId();
      LODWORD(v51) = v44;
      McTemplateK0pppxxq_EtwWriteTransfer(a5, v47, v48, CurrentProcessId, a3, v45, a5, v56, v51);
      v11 = v56;
      VidMmRecordTransfer((struct VIDMM_GLOBAL_STATISTICS *)(a1 + 7136), v56, v44);
      v18 = a5;
    }
    v55 = 0LL;
    result = VIDMM_GLOBAL::CompleteBuildPagingBufferIteration((VIDMM_GLOBAL *)a1, a2, a3, &v52, v40, 0, &v55, 0LL);
    v50 = v40 < 0;
    v25 = v53;
  }
  while ( v50 );
  return result;
}
