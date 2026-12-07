/*
 * XREFs of ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAU_MDL@@_N@Z
 * Callers:
 *     ?CommitResource@VIDMM_MEMORY_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?CommitResource_New@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?RestoreResourceCB@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_NPEAX@Z
 * Callees:
 *     ?DdiSetVideoProtectedRegion@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SETVIDEOPROTECTEDREGION@@@Z
 *     ?FillAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1IPEBUVIDMM_SEGMENT_BASE@@1PEBUVIDMM_TRANSFER_PARAMETER@@@Z
 *     ?GetNumWorkItems@DXG_DEFERRED_WORK_QUEUE@@QEBAJXZ
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     ?MemoryTransfer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@2U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@@Z
 *     ?NotifyResidency2@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@_N2III_KPEB_K@Z
 *     ?NotifyResidency@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EG_K@Z
 *     ?RecordPageMappingHistory@VIDMM_GLOBAL@@QEAAXI_K0W4VIDMM_PAGE_HISTORY_TYPE@@0@Z
 *     ?RecordVaPagingHistoryEvictCommitAlloc@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@E@Z
 *     ?ResetBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@W4VIDMM_RESET_BACKING_STORE_REASON@@@Z
 *     ?ReturnPinnedBackingStore@VIDMM_GLOBAL@@QEAAX_K@Z
 *     ?SuspendPurgeForVPRGrow@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?TransferMemory@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@T_LARGE_INTEGER@@PEA_N3@Z
 *     ?UnlockAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_K1_N2@Z
 *     ?UnlockAllocationBackingStore@VIDMM_SEGMENT@@SAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmiRemoveProbeAndLockReference@@YAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmMapViewOfAllocation@@YAPEAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAPEAX@Z
 *     ?VidMmReleaseTemporaryResourcesForLegacyAllocation@@YAXPEAUVIDMM_PHYSICAL_ADAPTER_LEGACY@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N@Z
 *     ?VidMmRotateLegacyAllocation@@YAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@P6AJ33PEAX@Z4TVIDMM_ROTATE_FLAGS@@@Z
 *     ?VidMmUnmapViewOfAllocation@@YAXPEAUVIDMM_GLOBAL_ALLOC@@PEAX@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_NotifyResidency2__private_ReportDeviceUsage
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqqxxp_EtwWriteTransfer
 *     memmove
 *     memset
 *     ReclaimAllocationForVPRCallback
 *     Use64KbPagesForTransfer
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_MEMORY_SEGMENT::TransferToSegment(
        VIDMM_MEMORY_SEGMENT *this,
        struct VIDMM_GLOBAL_ALLOC **a2,
        struct _MDL *a3,
        bool a4)
{
  LARGE_INTEGER *v4; // rsi
  struct VIDMM_GLOBAL_ALLOC *v6; // r15
  VIDMM_GLOBAL ***v7; // rcx
  __int64 v8; // r12
  char *v9; // rdi
  SIZE_T QuadPart; // rcx
  struct _DXGKARG_SETVIDEOPROTECTEDREGION *v11; // rdi
  __int64 (__fastcall *v12)(struct _MDL *, struct _MDL *, char *); // r12
  LARGE_INTEGER v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  struct VIDMM_GLOBAL_ALLOC **v16; // r8
  struct VIDMM_GLOBAL_ALLOC *v17; // rdx
  int v18; // eax
  VIDMM_GLOBAL *v19; // r10
  VIDMM_MEMORY_SEGMENT *v20; // rdi
  __int64 v21; // rcx
  __int64 v22; // r8
  LARGE_INTEGER v23; // rbx
  bool v24; // al
  LARGE_INTEGER v25; // rdx
  __int64 v26; // rsi
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rdx
  unsigned int v29; // eax
  const void *v30; // rax
  SIZE_T v31; // rsi
  __int64 LogicalAddress; // rax
  VIDMM_GLOBAL *v33; // r10
  unsigned __int64 v34; // r9
  struct VIDMM_LOCAL_ALLOC *v35; // rdx
  VIDMM_MEMORY_SEGMENT *v36; // rdi
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // r8
  struct VIDMM_GLOBAL_ALLOC *v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rax
  unsigned __int64 v45; // r10
  unsigned __int64 v46; // r12
  __int64 v47; // rax
  __int64 v48; // rdi
  __int64 v49; // rax
  __int64 v50; // rsi
  __int64 v51; // rdx
  __int64 v52; // r8
  unsigned __int64 *v53; // rax
  unsigned __int64 v54; // r9
  struct VIDMM_GLOBAL_ALLOC *v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // r8
  _QWORD *v58; // rax
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // rcx
  bool v63; // [rsp+50h] [rbp-1A8h] BYREF
  bool v64; // [rsp+51h] [rbp-1A7h] BYREF
  struct VIDMM_LOCAL_ALLOC *v65; // [rsp+58h] [rbp-1A0h]
  struct VIDMM_GLOBAL_ALLOC **v66; // [rsp+60h] [rbp-198h]
  unsigned int v67; // [rsp+68h] [rbp-190h]
  VIDMM_MEMORY_SEGMENT *v68; // [rsp+70h] [rbp-188h]
  struct VIDMM_GLOBAL_ALLOC **v69; // [rsp+78h] [rbp-180h]
  struct _MDL *v70; // [rsp+80h] [rbp-178h]
  LARGE_INTEGER v71; // [rsp+88h] [rbp-170h] BYREF
  __int64 v72; // [rsp+90h] [rbp-168h]
  char *v73; // [rsp+98h] [rbp-160h]
  __int64 v74; // [rsp+A0h] [rbp-158h]
  __int128 v75; // [rsp+A8h] [rbp-150h]
  int v76; // [rsp+B8h] [rbp-140h]
  size_t Size; // [rsp+C0h] [rbp-138h]
  struct VIDMM_LOCAL_ALLOC **v78; // [rsp+C8h] [rbp-130h]
  LARGE_INTEGER v79; // [rsp+D0h] [rbp-128h]
  struct VIDMM_GLOBAL_ALLOC **v80; // [rsp+D8h] [rbp-120h]
  void *v81; // [rsp+E0h] [rbp-118h] BYREF
  struct VIDMM_GLOBAL_ALLOC **v82; // [rsp+E8h] [rbp-110h]
  VIDMM_MEMORY_SEGMENT *v83; // [rsp+F0h] [rbp-108h]
  _QWORD v84[10]; // [rsp+100h] [rbp-F8h] BYREF
  _KAPC_STATE ApcState; // [rsp+150h] [rbp-A8h] BYREF
  struct _DXGKARG_SETVIDEOPROTECTEDREGION v86; // [rsp+180h] [rbp-78h] BYREF

  v63 = a4;
  v70 = a3;
  v4 = (LARGE_INTEGER *)a2;
  v69 = a2;
  v83 = this;
  v68 = this;
  v80 = a2;
  v82 = a2;
  v66 = a2;
  v78 = (struct VIDMM_LOCAL_ALLOC **)*a2;
  v6 = (struct VIDMM_GLOBAL_ALLOC *)v78;
  v76 = 0;
  v64 = 0;
  memset(&ApcState, 0, sizeof(ApcState));
  v65 = v78[6];
  VIDMM_GLOBAL::RecordVaPagingHistoryEvictCommitAlloc(*((VIDMM_GLOBAL **)this + 1), (struct VIDMM_GLOBAL_ALLOC *)v78, 1);
  if ( !VIDMM_GLOBAL::IsTdrPending(*((VIDMM_GLOBAL **)this + 1)) )
  {
    LODWORD(v8) = -1073741823;
    if ( *((_BYTE *)v78 + 44) )
    {
      if ( *((int *)v78 + 47) <= 0 )
      {
        v9 = (char *)this + 8;
      }
      else
      {
        VIDMM_GLOBAL::UnlockAllocation(v7, v65, 0LL, v4[2].QuadPart, 0, 0);
        v9 = (char *)this + 8;
        VIDMM_GLOBAL::ReturnPinnedBackingStore(*((VIDMM_GLOBAL **)this + 1), v4[2].QuadPart);
        *((_DWORD *)v78 + 8) &= ~2u;
        VidMmiRemoveProbeAndLockReference(v6);
      }
      memset(&v86, 0, 40);
      memset(v84, 0, sizeof(v84));
      QuadPart = v4[16].QuadPart;
      if ( g_Feature_IntelligentCarveout )
      {
        v84[2] = v9;
        v84[8] = QuadPart;
        v84[3] = 0x300000000LL;
        v84[0] = *((_QWORD *)this + 2);
        v84[1] = v4;
        v84[6] = v4[2].QuadPart;
        v11 = (struct _DXGKARG_SETVIDEOPROTECTEDREGION *)v84;
        v12 = VidMmRotateCopyCallback;
      }
      else
      {
        *(_QWORD *)&v86.VprIndex = this;
        v86.CurrentStartOffset = QuadPart;
        *(_QWORD *)&v86.PhysicalAdapterIndex = v6;
        LODWORD(v86.CurrentSize) = 0;
        v11 = &v86;
        v12 = (__int64 (__fastcall *)(struct _MDL *, struct _MDL *, char *))VIDMM_MEMORY_SEGMENT::RotateFrameBufferCopyCallback;
      }
      KeStackAttachProcess(*(PRKPROCESS *)(*((_QWORD *)v65 + 1) + 16LL), &ApcState);
      (*(void (__fastcall **)(_QWORD, LARGE_INTEGER *))(**((_QWORD **)this + 2) + 216LL))(*((_QWORD *)this + 2), v4);
      v8 = (int)VidMmRotateLegacyAllocation(
                  *((_QWORD *)this + 1),
                  v4,
                  0,
                  (__int64)v70,
                  (__int64)v12,
                  (__int64)v11,
                  2 * (unsigned int)v63);
      KeUnstackDetachProcess(&ApcState);
      if ( v63 )
      {
        if ( (int)v8 >= 0 )
        {
          goto LABEL_21;
        }
        v71.QuadPart = 0LL;
        v72 = 0LL;
        v73 = 0LL;
        v74 = 0LL;
        v75 = 0LL;
        if ( g_Feature_IntelligentCarveout )
        {
          v13 = v4[17];
          v71 = v4[16];
          v73 = (char *)((v13.QuadPart + 8) & -(__int64)(v13.QuadPart != 0));
        }
        *((_DWORD *)v6 + 6) |= 0x20000u;
        VIDMM_GLOBAL::FillAllocation(
          *((ADAPTER_RENDER ***)this + 1),
          v6,
          0LL,
          v4[2].QuadPart,
          *(_DWORD *)(*((_QWORD *)this + 1) + 7032LL),
          (const struct VIDMM_SEGMENT_BASE *)((v4[17].QuadPart + 8) & -(__int64)(v4[17].QuadPart != 0)),
          v4[16].QuadPart,
          (const struct VIDMM_TRANSFER_PARAMETER *)&v71);
      }
      else
      {
        if ( (int)v8 < 0 )
        {
          WdLogSingleEntry1(1LL, v8);
          WdLogGlobalForLineNumber = 957;
          DxgkLogInternalTriageEvent(
            v14,
            0x40000LL,
            v15,
            (__int64)L"Failed to rotate VAD to CpuHostAperture. Status=%x\n",
            v8,
            0LL,
            0LL,
            0LL);
          return (unsigned int)v8;
        }
        LODWORD(v8) = 0;
      }
      if ( (int)v8 < 0 )
      {
LABEL_24:
        *((_BYTE *)v6 + 47) = 1;
        v64 = 1;
        goto LABEL_25;
      }
LABEL_21:
      if ( g_Feature_IntelligentCarveout )
      {
        ++*((_DWORD *)v6 + 10);
      }
      else
      {
        *((_BYTE *)v6 + 36) |= 1u;
      }
      goto LABEL_24;
    }
    if ( !*((_BYTE *)v78 + 46) )
    {
      if ( v78[30] )
      {
        (*(void (__fastcall **)(struct VIDMM_LOCAL_ALLOC *))(*(_QWORD *)v78[29] + 96LL))(v78[29]);
      }
      if ( ((_DWORD)v78[3] & 4) == 0 && (*((_DWORD *)v78 + 7) & 8) == 0 )
      {
        v71.QuadPart = 0LL;
        v72 = 0LL;
        v73 = 0LL;
        v74 = 0LL;
        v75 = 0LL;
        if ( g_Feature_IntelligentCarveout )
        {
          v71 = v4[16];
          v73 = (char *)this + 8;
        }
        VIDMM_GLOBAL::FillAllocation(
          *((ADAPTER_RENDER ***)this + 1),
          (struct VIDMM_GLOBAL_ALLOC *)v78,
          0LL,
          v4[2].QuadPart,
          *(_DWORD *)(*((_QWORD *)this + 1) + 7032LL),
          (VIDMM_MEMORY_SEGMENT *)((char *)this + 8),
          v4[16].QuadPart,
          (const struct VIDMM_TRANSFER_PARAMETER *)&v71);
      }
      LODWORD(v8) = 0;
      v64 = 1;
    }
    if ( (int)v8 < 0 )
    {
      v63 = 0;
      LODWORD(v8) = VIDMM_MEMORY_SEGMENT::TransferMemory(
                      (struct VIDMM_PHYSICAL_ADAPTER_LEGACY **)this,
                      (struct VIDMM_PHYSICAL_ALLOC_LEGACY *)v4,
                      DXGK_MEMORY_TRANSFER_SYSTEM_TO_LOCAL,
                      v4[16],
                      &v63,
                      &v64);
      if ( v63 )
      {
        VidMmReleaseTemporaryResourcesForLegacyAllocation(
          *((struct VIDMM_PHYSICAL_ADAPTER_LEGACY **)this + 2),
          (struct VIDMM_PHYSICAL_ALLOC_LEGACY *)v4,
          1);
      }
      if ( (int)v8 < 0 )
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(v21);
          WdLogGlobalForLineNumber = 1074;
        }
        LODWORD(v8) = 0;
        if ( (byte_14008C2C1 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v21, &EventPerformanceWarning, v22, 2);
        }
        if ( (**((_DWORD **)v6 + 49) & 8) == 0 )
        {
          KeStackAttachProcess(*(PRKPROCESS *)(*((_QWORD *)v65 + 1) + 16LL), &ApcState);
        }
        v23 = v4[16];
        v24 = Use64KbPagesForTransfer((__int64)v4, v4[17].QuadPart);
        v25 = v4[2];
        v26 = v24 ? 0x10000LL : 4096LL;
        Size = v26;
        v27 = (unsigned __int64)v25.QuadPart >> 12;
        v28 = (unsigned __int64)v25.QuadPart >> 16;
        if ( !v24 )
        {
          v28 = (unsigned int)v27;
        }
        v70 = (struct _MDL *)v28;
        LODWORD(v65) = v28;
        v79 = v23;
        v29 = 0;
        while ( 1 )
        {
          v67 = v29;
          if ( v29 >= (unsigned int)v28 )
          {
            break;
          }
          v81 = 0LL;
          v30 = (const void *)VidMmMapViewOfAllocation(v6, v26 * v29, v26, &v81);
          if ( v30 )
          {
            memmove(*(void **)(*((_QWORD *)this + 1) + 45288LL), v30, v26);
            VidMmUnmapViewOfAllocation(v6, v81);
          }
          else
          {
            *((_DWORD *)v6 + 6) |= 0x20000u;
          }
          v31 = Size * v67;
          v71.QuadPart = 0LL;
          v72 = 0LL;
          v73 = 0LL;
          v74 = 0LL;
          v75 = 0LL;
          memset(&v86, 0, sizeof(v86));
          LogicalAddress = SysMmGetLogicalAddress(*(void *const *)(*((_QWORD *)this + 1) + 45304LL));
          v33 = (VIDMM_GLOBAL *)*((_QWORD *)this + 1);
          *(_QWORD *)&v75 = *((_QWORD *)v33 + 5662);
          *((_QWORD *)&v75 + 1) = v75 + 48;
          v72 = LogicalAddress;
          *(LARGE_INTEGER *)&v86.PhysicalAdapterIndex = v23;
          v86.CurrentStartOffset = (SIZE_T)this + 8;
          v86.CurrentSize = v31;
          v34 = v31;
          v26 = Size;
          VIDMM_GLOBAL::MemoryTransfer(
            v33,
            (unsigned __int64 *)v6,
            Size,
            v34,
            &v71,
            (LARGE_INTEGER *)&v86,
            0,
            g_Feature_IntelligentCarveout ? 3 : 0);
          VIDMM_GLOBAL::WaitForAllPagingEngines(*((VIDMM_GLOBAL **)this + 1), v6);
          v29 = v67 + 1;
          LODWORD(v28) = (_DWORD)v70;
        }
        v64 = 1;
        if ( (**((_DWORD **)v6 + 49) & 8) == 0 )
        {
          KeUnstackDetachProcess(&ApcState);
        }
        v4 = (LARGE_INTEGER *)v69;
      }
    }
    if ( (**((_DWORD **)v6 + 49) & 0x20000) == 0 )
    {
      goto LABEL_25;
    }
    v35 = (struct VIDMM_LOCAL_ALLOC *)v4[2].QuadPart;
    v65 = v35;
    memset(&v86, 0, sizeof(v86));
    v86.PhysicalAdapterIndex = *((unsigned __int16 *)this + 34);
    v36 = v68;
    v86.SegmentIndex = *((unsigned __int16 *)v68 + 36);
    if ( *((_DWORD *)this + 107) )
    {
      v41 = (struct VIDMM_GLOBAL_ALLOC *)((unsigned __int64)v66[16] & ~*((_QWORD *)this + 52));
      v78 = (struct VIDMM_LOCAL_ALLOC **)v41;
      if ( (unsigned __int64)v41 < *((_QWORD *)this + 54) )
      {
        if ( (unsigned int)DXG_DEFERRED_WORK_QUEUE::GetNumWorkItems((PULONG_PTR)(*((_QWORD *)this + 1) + 41296LL)) )
        {
          if ( (byte_14008C2C1 & 1) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v42, &EventPerformanceWarning, v43, 24);
          }
          KeWaitForSingleObject((PVOID)(*((_QWORD *)this + 1) + 41344LL), Executive, 0, 0, 0LL);
        }
        VIDMM_MEMORY_SEGMENT::SuspendPurgeForVPRGrow(this, v6);
        v44 = *((_QWORD *)this + 52);
        v45 = *((_QWORD *)this + 54);
        v79.QuadPart = v45;
        v46 = v45 - (~v44 & (v44 + v4[2].QuadPart));
        v47 = *((_QWORD *)this + 32);
        v48 = *(_QWORD *)(v47 + 88);
        v49 = v47 + 80;
        if ( v48 != v49 )
        {
          v50 = v49;
          do
          {
            v51 = v48;
            v52 = v48;
            v53 = (unsigned __int64 *)(v48 - 40);
            v48 = *(_QWORD *)(v48 + 8);
            v54 = *v53;
            if ( *v53 >= v45 || v54 + *(_QWORD *)(v52 - 32) <= v46 )
            {
              if ( v54 + *(_QWORD *)(v52 - 32) <= v46 )
              {
                break;
              }
            }
            else if ( *(_BYTE *)(v51 + 16) == 4 )
            {
              if ( !ReclaimAllocationForVPRCallback(0LL, *(__int64 **)(v51 - 24), v52) )
              {
                break;
              }
              v45 = v79.QuadPart;
            }
          }
          while ( v48 != v50 );
          v4 = (LARGE_INTEGER *)v69;
        }
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 200LL))(*((_QWORD *)this + 2));
        VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(*((VIDMM_GLOBAL **)this + 1), *((unsigned __int16 *)this + 34));
        v86.CurrentStartOffset = *((_QWORD *)this + 54);
        v36 = v68;
        v86.CurrentSize = *((_QWORD *)v68 + 56);
        v55 = (struct VIDMM_GLOBAL_ALLOC *)v78;
        v86.NewStartOffset = (SIZE_T)v78;
        v86.NewSize = *((_QWORD *)v68 + 55) - (_QWORD)v78;
        *((_QWORD *)v68 + 56) = v86.NewSize;
        *((_QWORD *)this + 54) = v55;
        LODWORD(v8) = ADAPTER_RENDER::DdiSetVideoProtectedRegion(
                        *(ADAPTER_RENDER **)(*(_QWORD *)(*((_QWORD *)this + 1) + 24LL) + 3240LL),
                        &v86);
        if ( (int)v8 < 0 && g_IsInternalRelease )
        {
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
          WdLogGlobalForLineNumber = 217;
        }
        if ( (byte_14008C2C1 & 1) != 0 )
        {
          McTemplateK0qqqxxp_EtwWriteTransfer(
            *(_QWORD *)(*((_QWORD *)this + 1) + 24LL),
            v56,
            v57,
            v86.PhysicalAdapterIndex,
            v86.SegmentIndex,
            v86.VprIndex,
            v86.NewStartOffset,
            v86.NewSize,
            *(_QWORD *)(*((_QWORD *)this + 1) + 24LL));
        }
        v35 = v65;
      }
      if ( (int)v8 < 0 )
      {
        goto LABEL_100;
      }
      *((_DWORD *)v6 + 7) |= 2u;
      *((_QWORD *)v36 + 57) += v35;
      if ( g_IsInternalReleaseOrDbg )
      {
        v58 = (_QWORD *)WdLogNewEntry5_WdTrace(v41);
        v58[3] = v65;
        v58[4] = *((_QWORD *)v36 + 57);
        v58[5] = v6;
        WdLogGlobalForLineNumber = 1330;
      }
    }
    else
    {
      if ( (unsigned int)DXG_DEFERRED_WORK_QUEUE::GetNumWorkItems((PULONG_PTR)(*((_QWORD *)this + 1) + 41296LL)) )
      {
        if ( (byte_14008C2C1 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v37, &EventPerformanceWarning, v38, 24);
        }
        KeWaitForSingleObject((PVOID)(*((_QWORD *)this + 1) + 41344LL), Executive, 0, 0, 0LL);
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 200LL))(*((_QWORD *)this + 2));
      VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(*((VIDMM_GLOBAL **)this + 1), *((unsigned __int16 *)this + 34));
      v86.NewStartOffset = (SIZE_T)v66[16];
      v86.NewSize = (SIZE_T)v65;
      LODWORD(v8) = ADAPTER_RENDER::DdiSetVideoProtectedRegion(
                      *(ADAPTER_RENDER **)(*(_QWORD *)(*((_QWORD *)this + 1) + 24LL) + 3240LL),
                      &v86);
      if ( (int)v8 < 0 && g_IsInternalRelease )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
        WdLogGlobalForLineNumber = 217;
      }
      if ( (byte_14008C2C1 & 1) != 0 )
      {
        McTemplateK0qqqxxp_EtwWriteTransfer(
          *(_QWORD *)(*((_QWORD *)this + 1) + 24LL),
          v39,
          v40,
          v86.PhysicalAdapterIndex,
          v86.SegmentIndex,
          v86.VprIndex,
          v86.NewStartOffset,
          v86.NewSize,
          *(_QWORD *)(*((_QWORD *)this + 1) + 24LL));
      }
    }
    if ( (int)v8 >= 0 )
    {
      goto LABEL_25;
    }
LABEL_100:
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1336;
    DxgkLogInternalTriageEvent(
      v59,
      0x40000LL,
      v60,
      (__int64)L"Failed to set video protected region",
      1336LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v8;
  }
  LODWORD(v8) = -1073741130;
  if ( !v63 )
  {
    WdLogSingleEntry1(4LL, (__int64)v78);
    WdLogGlobalForLineNumber = 790;
    return (unsigned int)v8;
  }
LABEL_25:
  v16 = v66;
  v17 = v66[17];
  v4[9].QuadPart = (LONGLONG)v17;
  v4[10].QuadPart = (LONGLONG)v16[16];
  *(_WORD *)(*((_QWORD *)v6 + 49) + 10LL) = *((_WORD *)v17 + 36);
  *(_QWORD *)(*((_QWORD *)v6 + 49) + 40LL) = v4[10].QuadPart + *(_QWORD *)(v4[9].QuadPart + 24);
  v16[17] = 0LL;
  v18 = *((_DWORD *)v6 + 8);
  if ( (v18 & 2) != 0 )
  {
    VIDMM_SEGMENT::UnlockAllocationBackingStore(*((VIDMM_GLOBAL ****)this + 1), (struct VIDMM_LOCAL_ALLOC **)v6, 0LL);
    VIDMM_GLOBAL::ReturnPinnedBackingStore(*((VIDMM_GLOBAL **)this + 1), v4[2].QuadPart);
    *((_DWORD *)v6 + 8) &= ~2u;
    v18 = *((_DWORD *)v6 + 8);
    v16 = v66;
  }
  if ( v64 && (v18 & 8) == 0 && !v16[31] )
  {
    VIDMM_GLOBAL::ResetBackingStore(*((_QWORD *)this + 1), v6);
  }
  if ( (**((_DWORD **)v6 + 49) & 0x10000) != 0 )
  {
    Feature_NotifyResidency2__private_ReportDeviceUsage();
    v19 = (VIDMM_GLOBAL *)*((_QWORD *)this + 1);
    v20 = v68;
    if ( *(_QWORD *)(*((_QWORD *)v19 + 3) + 1776LL) )
    {
      VIDMM_GLOBAL::NotifyResidency2(
        v19,
        *((struct VIDMM_PHYSICAL_ADAPTER **)this + 2),
        (void ***)v4,
        1u,
        1,
        0,
        ((unsigned __int64)v4[2].QuadPart >> 12) + ((v4[2].QuadPart & 0xFFF) != 0),
        *((unsigned __int16 *)v68 + 35),
        ((__int64)v82[10] >> 12) + (((unsigned __int64)v82[10] & 0xFFF) != 0),
        0LL);
    }
    else
    {
      VIDMM_GLOBAL::NotifyResidency((ADAPTER_RENDER **)v19, v6, 1u, *((_WORD *)v68 + 36), (SIZE_T)v82[10]);
    }
  }
  else
  {
    v20 = v68;
  }
  v61 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)(v61 + 41216) )
  {
    VIDMM_GLOBAL::RecordPageMappingHistory(
      v61,
      *((unsigned __int16 *)v20 + 36),
      v4[10].QuadPart >> 12,
      (unsigned __int64)v4[2].QuadPart >> 12,
      3,
      (__int64)v6);
  }
  return (unsigned int)v8;
}
