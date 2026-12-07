/*
 * XREFs of ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEAUVIDMM_LOCAL_ALLOC@@1@Z
 * Callers:
 *     ?EvictResource@VIDMM_MEMORY_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N11PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?SaveResourceCB@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_NPEAX@Z
 * Callees:
 *     ??0VIDMM_PROCESS_AUTOATTACH@@QEAA@PEAVVIDMM_PROCESS@@_N@Z
 *     ??1VIDMM_PROCESS_AUTOATTACH@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ?ChargePinnedBackingStore@VIDMM_GLOBAL@@QEAAJ_K@Z
 *     ?CheckFreeVPRReserve@VIDMM_SEGMENT@@QEAA_NPEAU_DXGKARG_SETVIDEOPROTECTEDREGION@@@Z
 *     ?DdiSetVideoProtectedRegion@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SETVIDEOPROTECTEDREGION@@@Z
 *     ?DecrementBytesCommitted@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K@Z
 *     ?DecrementBytesCommitted@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_RESOURCE_POOL@@_K@Z
 *     ?DirectedIterateAllocatedBlocksInRange@VIDMM_LINEAR_POOL@@QEAAJ_K0W4VIDMM_DEFRAGMENT_DIRECTION@@P8VIDMM_SEGMENT@@EAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_NPEAX@ZPEAV3@4PEAPEAU4@3@Z
 *     ?DiscardAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1G1@Z
 *     ?FlushPagingBuffer@VIDMM_GLOBAL@@QEAAXEP6AXPEAX@Z0@Z
 *     ?GetNumWorkItems@DXG_DEFERRED_WORK_QUEUE@@QEBAJXZ
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     ?LockAllocationBackingStore@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?MarkBlockAsAllocatedScrubPending@VIDMM_LINEAR_POOL@@QEAAXPEAX_K1@Z
 *     ?MemoryTransfer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@2U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@@Z
 *     ?QueueWorkItem@DXG_DEFERRED_WORK_QUEUE@@QEAAXPEAUDXG_DEFERRED_QUEUE_WORK_ITEM@@@Z
 *     ?RecordPageMappingHistory@VIDMM_GLOBAL@@QEAAXI_K0W4VIDMM_PAGE_HISTORY_TYPE@@0@Z
 *     ?RecordVaPagingHistoryEvictCommitAlloc@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@E@Z
 *     ?ResetBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@W4VIDMM_RESET_BACKING_STORE_REASON@@@Z
 *     ?ReturnPinnedBackingStore@VIDMM_GLOBAL@@QEAAX_K@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?TransferMemory@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@T_LARGE_INTEGER@@PEA_N3@Z
 *     ?VidMmDecrementRotateCount@@YAXPEAUVIDMM_GLOBAL_ALLOC@@I@Z
 *     ?VidMmIsAllocationRotated@@YA_NPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmMapViewOfAllocation@@YAPEAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAPEAX@Z
 *     ?VidMmReleaseTemporaryResourcesForLegacyAllocation@@YAXPEAUVIDMM_PHYSICAL_ADAPTER_LEGACY@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N@Z
 *     ?VidMmRotateLegacyAllocation@@YAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@P6AJ33PEAX@Z4TVIDMM_ROTATE_FLAGS@@@Z
 *     ?VidMmUnmapViewOfAllocation@@YAXPEAUVIDMM_GLOBAL_ALLOC@@PEAX@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqqxxp_EtwWriteTransfer
 *     memmove
 *     memset
 *     Use64KbPagesForTransfer
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_MEMORY_SEGMENT::TransferToSystem(
        VIDMM_MEMORY_SEGMENT *this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2,
        unsigned __int8 a3,
        struct VIDMM_LOCAL_ALLOC *a4,
        bool a5)
{
  struct VIDMM_GLOBAL_ALLOC *v7; // r14
  __int64 *v8; // r13
  int v9; // ecx
  _DWORD *v10; // rdx
  int v11; // edi
  __int64 v12; // rcx
  int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned __int64 v16; // rax
  unsigned int v17; // edi
  char v18; // dl
  __int64 v19; // rcx
  __int64 v20; // r8
  bool IsAllocationRotated; // al
  __int64 (__fastcall *v22)(struct _MDL *, struct _MDL *, char *); // rax
  int v23; // eax
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // r8d
  bool v28; // al
  int v29; // r8d
  unsigned __int64 v30; // rdx
  __int64 v31; // r9
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rdx
  LARGE_INTEGER v34; // rbx
  unsigned int v35; // eax
  unsigned __int64 v36; // rdi
  __int64 LogicalAddress; // rax
  SIZE_T *v38; // r10
  void *v39; // rax
  VIDMM_MEMORY_SEGMENT *v40; // rdi
  char v41; // bl
  unsigned __int64 v42; // rdx
  __int64 v43; // rcx
  unsigned __int64 v44; // rax
  __int64 v45; // rcx
  void *v46; // rcx
  char *v47; // rbx
  _QWORD *v48; // rax
  _QWORD *v49; // rdi
  __int64 *v50; // rax
  __int64 v51; // rcx
  void (*v52)(void *); // r8
  void *v53; // r9
  __int64 v54; // r8
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // rdx
  __int64 v58; // r8
  unsigned __int8 v59; // [rsp+50h] [rbp-168h] BYREF
  bool v60; // [rsp+51h] [rbp-167h] BYREF
  __int64 (__fastcall *v61)(struct _MDL *, struct _MDL *, char *); // [rsp+58h] [rbp-160h]
  int v62; // [rsp+60h] [rbp-158h]
  size_t Size; // [rsp+68h] [rbp-150h]
  void *v64; // [rsp+70h] [rbp-148h] BYREF
  struct VIDMM_LOCAL_ALLOC *v65; // [rsp+78h] [rbp-140h]
  VIDMM_MEMORY_SEGMENT *v66; // [rsp+80h] [rbp-138h]
  __int128 v67; // [rsp+90h] [rbp-128h] BYREF
  struct VIDMM_GLOBAL_ALLOC *v68; // [rsp+A0h] [rbp-118h]
  VIDMM_MEMORY_SEGMENT *v69; // [rsp+A8h] [rbp-110h]
  __int128 v70; // [rsp+B0h] [rbp-108h] BYREF
  struct _DXGKARG_SETVIDEOPROTECTEDREGION v71; // [rsp+C0h] [rbp-F8h] BYREF
  LARGE_INTEGER v72[10]; // [rsp+F0h] [rbp-C8h] BYREF
  _KAPC_STATE ApcState; // [rsp+140h] [rbp-78h] BYREF

  v65 = a4;
  v59 = a3;
  v69 = this;
  v66 = this;
  *(_QWORD *)&v70 = a2;
  v68 = *(struct VIDMM_GLOBAL_ALLOC **)a2;
  v7 = v68;
  memset(&ApcState, 0, sizeof(ApcState));
  v60 = 0;
  v8 = (__int64 *)((char *)this + 8);
  VIDMM_GLOBAL::RecordVaPagingHistoryEvictCommitAlloc(*((VIDMM_GLOBAL **)this + 1), v68, 0);
  if ( *(_QWORD *)(*v8 + 41216) )
  {
    VIDMM_GLOBAL::RecordPageMappingHistory(
      *v8,
      *((unsigned __int16 *)this + 36),
      *((__int64 *)a2 + 10) >> 12,
      *((_QWORD *)a2 + 2) >> 12,
      4,
      (__int64)v68);
  }
  v9 = *((_DWORD *)v68 + 6);
  if ( (v9 & 4) != 0 || (*((_DWORD *)v68 + 7) & 4) != 0 || (v9 & 0x80u) != 0 )
  {
    v59 = 0;
  }
  v10 = (_DWORD *)*((_QWORD *)v68 + 49);
  if ( (*v10 & 0x20000) != 0 && (*((_DWORD *)this + 16) & 0x40000) == 0 )
  {
    *((_DWORD *)v68 + 6) = v9 | 0x20000;
  }
  if ( (*v10 & 0x20000000) == 0
    && (unsigned __int8)PsIsProcessCommitRelinquished(*(_QWORD *)(*((_QWORD *)v65 + 1) + 16LL)) )
  {
    *((_DWORD *)v7 + 6) |= 0x20000u;
  }
  v11 = 0;
  if ( (*((_DWORD *)v7 + 6) & 0x20000) == 0 )
  {
    v11 = v59;
  }
  LODWORD(v61) = v11;
  if ( VIDMM_GLOBAL::IsTdrPending((VIDMM_GLOBAL *)*v8) )
  {
    WdLogSingleEntry1(4LL, (__int64)v7);
    WdLogGlobalForLineNumber = 1855;
    LOBYTE(v11) = 0;
    LODWORD(v61) = v11;
  }
  if ( (VIDMM_GLOBAL::_Config & 8) == 0 && (*((_DWORD *)v7 + 8) & 8) != 0 )
  {
    *((_BYTE *)v7 + 47) = 1;
  }
  if ( (_BYTE)v11 && (*((_DWORD *)v7 + 8) & 8) != 0 && !*((_BYTE *)v7 + 47) && v65 )
  {
    VIDMM_PROCESS_AUTOATTACH::VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v72, *((PRKPROCESS **)v65 + 1), 1);
    v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)v7 + 29) + 40LL))(
            *((_QWORD *)v7 + 29),
            *((_QWORD *)v7 + 30),
            *(_QWORD *)(*((_QWORD *)v7 + 6) + 16LL),
            *((_QWORD *)a2 + 2));
    VIDMM_PROCESS_AUTOATTACH::~VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v72);
    if ( v13 < 0 )
    {
      *((_BYTE *)v7 + 47) = 1;
      v12 = *((_QWORD *)this + 1) + 7392LL;
    }
    else
    {
      v12 = *((_QWORD *)this + 1) + 7376LL;
    }
    v16 = *((_QWORD *)a2 + 2);
    _InterlockedAdd((volatile signed __int32 *)v12, 1u);
    _InterlockedAdd64((volatile signed __int64 *)(v12 + 8), v16);
    if ( (byte_14008C2C1 & 1) != 0 )
    {
      McTemplateK0pqqt_EtwWriteTransfer(v12, v14, v15, v7);
    }
  }
  LOBYTE(v17) = *((_BYTE *)v7 + 47) != 0 ? (unsigned __int8)v61 : 0;
  if ( (*((_DWORD *)v7 + 8) & 8) != 0
    || (*((_DWORD *)v7 + 7) & 0x200) == 0
    || VidMmIsAllocationRotated(v7)
    || (v18 & 2) != 0
    || *((_QWORD *)a2 + 31) )
  {
    goto LABEL_38;
  }
  if ( (*((_DWORD *)v7 + 6) & 0x800000) == 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1943;
    DxgkLogInternalTriageEvent(
      v19,
      0x40000LL,
      v20,
      (__int64)L"Failed to reset allocations early enough.",
      1943LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (_BYTE)v17 )
  {
    VIDMM_GLOBAL::ResetBackingStore(*((_QWORD *)this + 1), v7);
LABEL_38:
    if ( (_BYTE)v17
      && (**((_DWORD **)v7 + 49) & 0x8000000) != 0
      && !VidMmIsAllocationRotated(v7)
      && (*((_DWORD *)v7 + 8) & 2) == 0
      && (int)VIDMM_GLOBAL::ChargePinnedBackingStore(*((VIDMM_GLOBAL **)this + 1), *((_QWORD *)a2 + 2)) >= 0 )
    {
      if ( (int)VIDMM_SEGMENT::LockAllocationBackingStore(this, v7) < 0 )
      {
        VIDMM_GLOBAL::ReturnPinnedBackingStore(*((VIDMM_GLOBAL **)this + 1), *((_QWORD *)a2 + 2));
      }
      else
      {
        *((_DWORD *)v7 + 8) |= 2u;
      }
    }
  }
  if ( !g_Feature_IntelligentCarveout )
  {
    IsAllocationRotated = VidMmIsAllocationRotated(v7);
LABEL_51:
    if ( !IsAllocationRotated )
    {
      goto LABEL_68;
    }
    goto LABEL_52;
  }
  if ( (*((_DWORD *)v7 + 6) & 4) != 0 || !VidMmIsAllocationRotated(v7) )
  {
    IsAllocationRotated = 0;
    goto LABEL_51;
  }
LABEL_52:
  if ( g_IsInternalReleaseOrDbg )
  {
    WdLogNewEntry5_WdTrace(v12);
    WdLogGlobalForLineNumber = 2010;
  }
  memset(&v71, 0, 40);
  memset(v72, 0, sizeof(v72));
  v61 = 0LL;
  v62 = 3;
  Size = 0LL;
  if ( (_BYTE)v17 )
  {
    (*(void (__fastcall **)(_QWORD, struct VIDMM_PHYSICAL_ALLOC_LEGACY *))(**((_QWORD **)this + 2) + 216LL))(
      *((_QWORD *)this + 2),
      a2);
    if ( g_Feature_IntelligentCarveout )
    {
      v72[4].HighPart = 2;
      v72[2].QuadPart = (LONGLONG)this + 8;
      v72[8] = *(LARGE_INTEGER *)((char *)a2 + 128);
      v72[3].QuadPart = 0x400000000LL;
      v72[0] = *(LARGE_INTEGER *)((char *)this + 16);
      v72[1].QuadPart = (LONGLONG)a2;
      v72[6] = *(LARGE_INTEGER *)((char *)a2 + 16);
      Size = (size_t)v72;
      v22 = VidMmRotateCopyCallback;
    }
    else
    {
      *(_QWORD *)&v71.PhysicalAdapterIndex = v7;
      *(_QWORD *)&v71.VprIndex = this;
      v71.CurrentStartOffset = *((_QWORD *)a2 + 10);
      LODWORD(v71.CurrentSize) = 0;
      Size = (size_t)&v71;
      v22 = (__int64 (__fastcall *)(struct _MDL *, struct _MDL *, char *))VIDMM_MEMORY_SEGMENT::RotateCopyCallback;
    }
    v61 = v22;
    v17 = 2;
  }
  else
  {
    v17 = v62;
  }
  KeStackAttachProcess(*(PRKPROCESS *)(*((_QWORD *)v65 + 1) + 16LL), &ApcState);
  if ( !a5 || (v23 = 3, !*((_BYTE *)v7 + 44)) )
  {
    v23 = 1;
  }
  v24 = VidMmRotateLegacyAllocation(*((_QWORD *)this + 1), a2, v17, 0LL, (__int64)v61, Size, v23);
  if ( v24 == -1073741558 )
  {
    *((_DWORD *)v7 + 6) |= 0x20000u;
LABEL_65:
    VidMmDecrementRotateCount(v7);
    KeUnstackDetachProcess(&ApcState);
    goto LABEL_127;
  }
  if ( v24 >= 0 )
  {
    goto LABEL_65;
  }
  g_DxgMmsBugcheckExportIndex = 1;
  WdLogSingleEntry5(0LL, 270LL, 4LL, v17, v24, 0LL);
  WdLogGlobalForLineNumber = 217;
LABEL_68:
  if ( (_BYTE)v17 )
  {
    if ( (int)VIDMM_MEMORY_SEGMENT::TransferMemory(
                (struct VIDMM_PHYSICAL_ADAPTER_LEGACY **)this,
                a2,
                DXGK_MEMORY_TRANSFER_LOCAL_TO_SYSTEM,
                *(LARGE_INTEGER *)((char *)a2 + 80),
                &v60,
                0LL) < 0 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v25);
        WdLogGlobalForLineNumber = 2160;
      }
      if ( (byte_14008C2C1 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v25, &EventPerformanceWarning, v26, 2);
      }
      v27 = 0;
      v62 = 0;
      if ( (**((_DWORD **)v7 + 49) & 8) == 0 && v65 )
      {
        KeStackAttachProcess(*(PRKPROCESS *)(*((_QWORD *)v65 + 1) + 16LL), &ApcState);
        v27 = 1;
        v62 = 1;
      }
      LODWORD(v65) = v27;
      v28 = Use64KbPagesForTransfer((__int64)a2, *((_QWORD *)a2 + 9));
      v30 = *((_QWORD *)a2 + 2);
      v31 = v28 ? 0x10000LL : 4096LL;
      Size = v31;
      v32 = v30 >> 12;
      v33 = v30 >> 16;
      if ( !v28 )
      {
        v33 = (unsigned int)v32;
      }
      *(_QWORD *)&v67 = v33;
      v34 = *(LARGE_INTEGER *)((char *)a2 + 80);
      v35 = 0;
      while ( 1 )
      {
        LODWORD(v61) = v35;
        if ( v35 >= (unsigned int)v33 )
        {
          break;
        }
        v36 = v31 * v35;
        v72[1].QuadPart = 0LL;
        *(_OWORD *)&v72[4].LowPart = 0LL;
        memset(&v71, 0, sizeof(v71));
        v72[0] = v34;
        v72[2].QuadPart = (LONGLONG)this + 8;
        v72[3].QuadPart = v36;
        LogicalAddress = SysMmGetLogicalAddress(*(void *const *)(*((_QWORD *)this + 1) + 45304LL));
        v38 = (SIZE_T *)*((_QWORD *)this + 1);
        v71.NewStartOffset = v38[5662];
        v71.NewSize = v71.NewStartOffset + 48;
        *(_QWORD *)&v71.VprIndex = LogicalAddress;
        VIDMM_GLOBAL::MemoryTransfer(
          (VIDMM_GLOBAL *)v38,
          (unsigned __int64 *)v7,
          Size,
          v36,
          v72,
          (LARGE_INTEGER *)&v71,
          0,
          g_Feature_IntelligentCarveout ? 4 : 0);
        VIDMM_GLOBAL::WaitForAllPagingEngines(*((VIDMM_GLOBAL **)this + 1), v7);
        v64 = 0LL;
        v39 = (void *)VidMmMapViewOfAllocation(v7, v36, Size, &v64);
        if ( v39 )
        {
          memmove(v39, *(const void **)(*((_QWORD *)this + 1) + 45288LL), Size);
          VidMmUnmapViewOfAllocation(v7, v64);
        }
        else
        {
          *((_DWORD *)v7 + 6) |= 0x20000u;
        }
        v35 = (_DWORD)v61 + 1;
        LODWORD(v33) = v67;
        v29 = v62;
        v31 = Size;
      }
      if ( v29 )
      {
        KeUnstackDetachProcess(&ApcState);
      }
    }
  }
  else
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v12);
      WdLogGlobalForLineNumber = 2114;
    }
    if ( (*((_DWORD *)v7 + 6) & 4) == 0 )
    {
      VIDMM_GLOBAL::DiscardAllocation(
        *((VIDMM_GLOBAL **)this + 1),
        v7,
        0LL,
        *((_QWORD *)a2 + 2),
        *(_WORD *)(*((_QWORD *)a2 + 9) + 72LL),
        *((_QWORD *)a2 + 10) + *(_QWORD *)(*((_QWORD *)a2 + 9) + 24LL));
    }
  }
  if ( (**((_DWORD **)v7 + 49) & 0x20000) != 0 && *((_QWORD *)a2 + 19) )
  {
    memset(&v71, 0, sizeof(v71));
    v71.PhysicalAdapterIndex = *((unsigned __int16 *)this + 34);
    v40 = v66;
    v71.SegmentIndex = *((unsigned __int16 *)v66 + 36);
    v41 = 1;
    if ( *((_DWORD *)this + 107) )
    {
      v41 = 0;
      v64 = 0LL;
      v59 = 0;
      *(_QWORD *)&v67 = VIDMM_SEGMENT::CheckLowestAddress;
      DWORD2(v67) = 0;
      v70 = v67;
      if ( (unsigned int)VIDMM_LINEAR_POOL::DirectedIterateAllocatedBlocksInRange(
                           *((_QWORD *)this + 32),
                           *((_QWORD *)this + 54),
                           *((_QWORD *)v66 + 55),
                           0,
                           (__int64)&v70,
                           (__int64)this,
                           (__int64)&v64,
                           &v67,
                           (__int64)&v59) == -1073741823
        && v64 == *((void **)a2 + 10) )
      {
        v42 = *((_QWORD *)v40 + 55);
        v43 = *((_QWORD *)a2 + 19);
        v44 = *(_QWORD *)v43 + *(_QWORD *)(v43 + 8);
        if ( v44 >= v42 )
        {
LABEL_101:
          v44 = *((_QWORD *)v40 + 55);
        }
        else
        {
          while ( 1 )
          {
            v45 = *(_QWORD *)(v43 + 40);
            if ( v45 == *((_QWORD *)this + 32) + 80LL )
            {
              break;
            }
            v43 = v45 - 40;
            if ( *(_BYTE *)(v43 + 56) != 2 )
            {
              break;
            }
            v44 = *(_QWORD *)v43 + *(_QWORD *)(v43 + 8);
            if ( v44 >= v42 )
            {
              goto LABEL_101;
            }
          }
        }
        v46 = (void *)(v44 & ~*((_QWORD *)this + 52));
        v64 = v46;
        if ( (unsigned __int64)v46 > *((_QWORD *)this + 54) )
        {
          v71.CurrentStartOffset = *((_QWORD *)this + 54);
          v71.CurrentSize = *((_QWORD *)v40 + 56);
          v71.NewStartOffset = (SIZE_T)v46;
          v71.NewSize = v42 - (_QWORD)v46;
          *((_QWORD *)v40 + 56) = v42 - (_QWORD)v46;
          *((_QWORD *)this + 54) = v46;
          v41 = 1;
        }
      }
    }
    else
    {
      v71.CurrentStartOffset = *((_QWORD *)a2 + 10);
      v71.CurrentSize = ~*((_QWORD *)this + 52) & (*((_QWORD *)this + 52) + *((_QWORD *)a2 + 2));
    }
    if ( v41 )
    {
      v47 = (char *)operator new(0x68uLL, 0x31356956u, POOL_FLAG_PAGED);
      v48 = operator new(0x38uLL, 0x38356956u, POOL_FLAG_PAGED);
      v49 = v48;
      if ( v47 )
      {
        if ( v48 )
        {
          *((_QWORD *)v47 + 2) = DeferredSetVprCallback;
          *((_QWORD *)v47 + 4) = DeferredSetVprCompletionCallback;
          *(struct _DXGKARG_SETVIDEOPROTECTEDREGION *)(v47 + 56) = v71;
          *((_QWORD *)v47 + 5) = *((_QWORD *)this + 1);
          *((_QWORD *)v47 + 6) = v48;
          v48[2] = this;
          v48[3] = *((_QWORD *)a2 + 19);
          v48[4] = *((_QWORD *)a2 + 2);
          if ( g_Feature_IntelligentCarveout )
          {
            v50 = (__int64 *)*((_QWORD *)v7 + 44);
            v51 = *v50;
            v49[6] = *v50;
            _InterlockedAdd((volatile signed __int32 *)(v51 + 24), 1u);
          }
          else
          {
            v48[5] = **((_QWORD **)v7 + 43);
          }
          *((_QWORD *)v47 + 3) = v47;
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 200LL))(*((_QWORD *)this + 2));
          VIDMM_GLOBAL::FlushPagingBuffer(*((VIDMM_GLOBAL **)this + 1), 0, v52, v53);
          VIDMM_LINEAR_POOL::MarkBlockAsAllocatedScrubPending(
            *((VIDMM_LINEAR_POOL **)this + 32),
            *((unsigned __int64 **)a2 + 19),
            v71.CurrentStartOffset,
            v71.NewStartOffset);
          DXG_DEFERRED_WORK_QUEUE::QueueWorkItem(
            (DXG_DEFERRED_WORK_QUEUE *)(*((_QWORD *)this + 1) + 41296LL),
            (struct DXG_DEFERRED_QUEUE_WORK_ITEM *)v47);
          *((_QWORD *)a2 + 19) = 0LL;
          if ( *((_DWORD *)v7 + 18) != 1 )
          {
            v54 = *((_QWORD *)a2 + 2);
            if ( g_Feature_IntelligentCarveout )
            {
              VIDMM_SEGMENT::DecrementBytesCommitted(this, **((struct VIDMM_RESOURCE_POOL ***)v7 + 44), v54);
            }
            else
            {
              VIDMM_SEGMENT::DecrementBytesCommitted(this, **((struct VIDMM_PARTITION ***)v7 + 43), v54);
            }
            --*((_DWORD *)v66 + 90);
          }
          goto LABEL_127;
        }
        operator delete(v47);
      }
      if ( v49 )
      {
        operator delete(v49);
      }
      if ( (unsigned int)DXG_DEFERRED_WORK_QUEUE::GetNumWorkItems((PULONG_PTR)(*((_QWORD *)this + 1) + 41296LL)) )
      {
        if ( (byte_14008C2C1 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v55, &EventPerformanceWarning, v56, 24);
        }
        KeWaitForSingleObject((PVOID)(*((_QWORD *)this + 1) + 41344LL), Executive, 0, 0, 0LL);
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 200LL))(*((_QWORD *)this + 2));
      VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(*((VIDMM_GLOBAL **)this + 1), *((unsigned __int16 *)this + 34));
      VIDMM_SEGMENT::CheckFreeVPRReserve(this, &v71);
      if ( (int)ADAPTER_RENDER::DdiSetVideoProtectedRegion(
                  *(ADAPTER_RENDER **)(*(_QWORD *)(*((_QWORD *)this + 1) + 24LL) + 3240LL),
                  &v71) < 0
        && g_IsInternalRelease )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
        WdLogGlobalForLineNumber = 217;
      }
      if ( (byte_14008C2C1 & 1) != 0 )
      {
        McTemplateK0qqqxxp_EtwWriteTransfer(
          *(_QWORD *)(*((_QWORD *)this + 1) + 24LL),
          v57,
          v58,
          v71.PhysicalAdapterIndex,
          v71.SegmentIndex,
          v71.VprIndex,
          v71.NewStartOffset,
          v71.NewSize,
          *(_QWORD *)(*((_QWORD *)this + 1) + 24LL));
      }
    }
  }
LABEL_127:
  *((_DWORD *)v7 + 6) &= ~0x800000u;
  if ( v60 )
  {
    VidMmReleaseTemporaryResourcesForLegacyAllocation(*((struct VIDMM_PHYSICAL_ADAPTER_LEGACY **)this + 2), a2, 0);
  }
}
