/*
 * XREFs of ?TransferToSegment@VIDMM_PARTITION_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 * Callers:
 *     ?CommitResource@VIDMM_PARTITION_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 * Callees:
 *     ??0VIDMM_PROCESS_AUTOATTACH@@QEAA@PEAVVIDMM_PROCESS@@_N@Z
 *     ??1VIDMM_PROCESS_AUTOATTACH@@QEAA@XZ
 *     ?FillMemory@VIDMM_PARTITION_SEGMENT@@IEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAU_MDL@@@Z
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     ?NotifyResidency2@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@_N2III_KPEB_K@Z
 *     ?RecordVaPagingHistoryEvictCommitAlloc@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@E@Z
 *     ?ResetBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@W4VIDMM_RESET_BACKING_STORE_REASON@@@Z
 *     ?ReturnPinnedBackingStore@VIDMM_GLOBAL@@QEAAX_K@Z
 *     ?TransferMemory@VIDMM_PARTITION_SEGMENT@@IEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@PEAU_MDL@@PEAUVIDMM_LOCAL_ALLOC@@PEA_N4@Z
 *     ?UnlockAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_K1_N2@Z
 *     ?UnlockAllocationBackingStore@VIDMM_SEGMENT@@SAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmiRemoveProbeAndLockReference@@YAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmReleaseTemporaryResourcesForLegacyAllocation@@YAXPEAUVIDMM_PHYSICAL_ADAPTER_LEGACY@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N@Z
 *     ?VidMmRotateLegacyAllocation@@YAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@P6AJ33PEAX@Z4TVIDMM_ROTATE_FLAGS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_NotifyResidency2__private_ReportDeviceUsage
 */

__int64 __fastcall VIDMM_PARTITION_SEGMENT::TransferToSegment(
        VIDMM_PARTITION_SEGMENT *this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2)
{
  __int64 v2; // rbx
  VIDMM_GLOBAL **v3; // r14
  VIDMM_GLOBAL *v6; // rcx
  PRKPROCESS **v7; // r15
  VIDMM_GLOBAL ***v8; // rcx
  __int64 result; // rax
  PRKPROCESS *v10; // rdx
  __int64 v11; // r14
  __int64 v12; // rcx
  __int64 v13; // r8
  bool v14; // r15
  struct _MDL *v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rax
  int v18; // eax
  VIDMM_GLOBAL *v19; // rcx
  bool v20; // [rsp+50h] [rbp-79h] BYREF
  bool v21; // [rsp+51h] [rbp-78h] BYREF
  _QWORD v22[3]; // [rsp+60h] [rbp-69h] BYREF
  int v23; // [rsp+78h] [rbp-51h]
  int v24; // [rsp+7Ch] [rbp-4Dh]
  __int64 v25; // [rsp+80h] [rbp-49h]
  __int64 v26; // [rsp+88h] [rbp-41h]
  __int64 v27; // [rsp+90h] [rbp-39h]
  __int64 v28; // [rsp+98h] [rbp-31h]
  __int64 v29; // [rsp+A0h] [rbp-29h]
  __int64 v30; // [rsp+A8h] [rbp-21h]
  _BYTE v31[64]; // [rsp+B0h] [rbp-19h] BYREF

  v2 = *(_QWORD *)a2;
  v3 = (VIDMM_GLOBAL **)((char *)this + 8);
  v6 = (VIDMM_GLOBAL *)*((_QWORD *)this + 1);
  v21 = 0;
  v7 = *(PRKPROCESS ***)(v2 + 48);
  VIDMM_GLOBAL::RecordVaPagingHistoryEvictCommitAlloc(v6, (struct VIDMM_GLOBAL_ALLOC *)v2, 1);
  if ( VIDMM_GLOBAL::IsTdrPending(*v3) )
  {
    WdLogSingleEntry1(4LL, v2);
    result = 3221226166LL;
    WdLogGlobalForLineNumber = 580;
    return result;
  }
  if ( !*(_BYTE *)(v2 + 44) )
  {
    if ( *(_BYTE *)(v2 + 46) )
    {
      v15 = (struct _MDL *)*((_QWORD *)a2 + 18);
      v20 = 0;
      VIDMM_PARTITION_SEGMENT::TransferMemory(
        (struct VIDMM_GLOBAL **)this,
        (struct VIDMM_GLOBAL_ALLOC **)a2,
        4u,
        v15,
        v7,
        &v20,
        &v21);
      if ( v20 )
      {
        VidMmReleaseTemporaryResourcesForLegacyAllocation(*((struct VIDMM_PHYSICAL_ADAPTER_LEGACY **)this + 2), a2, 1);
      }
      v14 = v21;
    }
    else
    {
      if ( *(_QWORD *)(v2 + 240) )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v2 + 232) + 96LL))(*(_QWORD *)(v2 + 232));
      }
      VIDMM_PARTITION_SEGMENT::FillMemory(this, a2, *((struct _MDL **)a2 + 18));
      v14 = 1;
    }
    LODWORD(v11) = 0;
    goto LABEL_20;
  }
  if ( *(int *)(v2 + 188) > 0 )
  {
    VIDMM_GLOBAL::UnlockAllocation(v8, (struct VIDMM_LOCAL_ALLOC *)v7, 0LL, *((_QWORD *)a2 + 2), 0, 0);
    VIDMM_GLOBAL::ReturnPinnedBackingStore(*v3, *((_QWORD *)a2 + 2));
    *(_DWORD *)(v2 + 32) &= ~2u;
    VidMmiRemoveProbeAndLockReference((struct VIDMM_GLOBAL_ALLOC *)v2);
  }
  v10 = v7[1];
  v30 = *((_QWORD *)a2 + 18) + 48LL;
  v22[0] = *((_QWORD *)this + 2);
  v27 = *((_QWORD *)a2 + 2);
  v25 = 0LL;
  v29 = 0LL;
  v26 = 0LL;
  v28 = 0LL;
  v22[2] = v3;
  v23 = 0;
  v22[1] = a2;
  v24 = 3;
  VIDMM_PROCESS_AUTOATTACH::VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v31, v10, 1);
  (*(void (__fastcall **)(_QWORD, struct VIDMM_PHYSICAL_ALLOC_LEGACY *))(**((_QWORD **)this + 2) + 216LL))(
    *((_QWORD *)this + 2),
    a2);
  v11 = (int)VidMmRotateLegacyAllocation(
               (__int64)*v3,
               a2,
               0,
               0LL,
               (__int64)PartitionRotateCopyCallback,
               (__int64)v22,
               0);
  VIDMM_PROCESS_AUTOATTACH::~VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v31);
  if ( (int)v11 >= 0 )
  {
    LODWORD(v11) = 0;
    if ( g_Feature_IntelligentCarveout )
    {
      ++*(_DWORD *)(v2 + 40);
    }
    else
    {
      *(_BYTE *)(v2 + 36) |= 1u;
    }
    v14 = 1;
LABEL_20:
    v16 = *((_QWORD *)a2 + 17);
    v17 = *((_QWORD *)a2 + 18);
    *((_QWORD *)a2 + 9) = v16;
    *((_QWORD *)a2 + 20) = v17;
    *(_WORD *)(*(_QWORD *)(v2 + 392) + 10LL) = *(_WORD *)(v16 + 72);
    *(_QWORD *)(*(_QWORD *)(v2 + 392) + 40LL) = 0LL;
    *((_QWORD *)a2 + 17) = 0LL;
    v18 = *(_DWORD *)(v2 + 32);
    if ( (v18 & 2) != 0 )
    {
      VIDMM_SEGMENT::UnlockAllocationBackingStore(*((VIDMM_GLOBAL ****)this + 1), (struct VIDMM_LOCAL_ALLOC **)v2, 0LL);
      VIDMM_GLOBAL::ReturnPinnedBackingStore(*((VIDMM_GLOBAL **)this + 1), *((_QWORD *)a2 + 2));
      *(_DWORD *)(v2 + 32) &= ~2u;
      v18 = *(_DWORD *)(v2 + 32);
    }
    if ( v14 && (v18 & 8) == 0 && !*((_QWORD *)a2 + 31) )
    {
      VIDMM_GLOBAL::ResetBackingStore(*((_QWORD *)this + 1), (const struct VIDMM_GLOBAL_ALLOC *)v2);
    }
    if ( (**(_DWORD **)(v2 + 392) & 0x10000) != 0 )
    {
      Feature_NotifyResidency2__private_ReportDeviceUsage();
      v19 = (VIDMM_GLOBAL *)*((_QWORD *)this + 1);
      if ( *(_QWORD *)(*((_QWORD *)v19 + 3) + 1776LL) )
      {
        VIDMM_GLOBAL::NotifyResidency2(
          v19,
          *((struct VIDMM_PHYSICAL_ADAPTER **)this + 2),
          (void ***)a2,
          1u,
          1,
          0,
          (*((_QWORD *)a2 + 2) >> 12) + ((*((_QWORD *)a2 + 2) & 0xFFFLL) != 0),
          *((unsigned __int16 *)this + 35),
          *((_QWORD *)a2 + 10),
          (unsigned __int64 *)(*((_QWORD *)a2 + 20) + 48LL));
      }
    }
    return (unsigned int)v11;
  }
  WdLogSingleEntry1(1LL, v11);
  WdLogGlobalForLineNumber = 677;
  DxgkLogInternalTriageEvent(
    v12,
    0x40000LL,
    v13,
    (__int64)L"Failed to rotate VAD to CpuHostAperture. Status=%x",
    v11,
    0LL,
    0LL,
    0LL);
  return (unsigned int)v11;
}
