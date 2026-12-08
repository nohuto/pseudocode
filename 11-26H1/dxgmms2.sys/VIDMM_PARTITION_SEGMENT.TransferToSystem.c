/*
 * XREFs of ?TransferToSystem@VIDMM_PARTITION_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callers:
 *     ?EvictResource@VIDMM_PARTITION_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N11PEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callees:
 *     ??0VIDMM_PROCESS_AUTOATTACH@@QEAA@PEAVVIDMM_PROCESS@@_N@Z
 *     ??1VIDMM_PROCESS_AUTOATTACH@@QEAA@XZ
 *     ?ChargePinnedBackingStore@VIDMM_GLOBAL@@QEAAJ_K@Z
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     ?LockAllocationBackingStore@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?RecordVaPagingHistoryEvictCommitAlloc@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@E@Z
 *     ?ResetBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@W4VIDMM_RESET_BACKING_STORE_REASON@@@Z
 *     ?ReturnPinnedBackingStore@VIDMM_GLOBAL@@QEAAX_K@Z
 *     ?TransferMemory@VIDMM_PARTITION_SEGMENT@@IEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@PEAU_MDL@@PEAUVIDMM_LOCAL_ALLOC@@PEA_N4@Z
 *     ?VidMmDecrementRotateCount@@YAXPEAUVIDMM_GLOBAL_ALLOC@@I@Z
 *     ?VidMmIsAllocationRotated@@YA_NPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmReleaseTemporaryResourcesForLegacyAllocation@@YAXPEAUVIDMM_PHYSICAL_ADAPTER_LEGACY@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N@Z
 *     ?VidMmRotateLegacyAllocation@@YAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@P6AJ33PEAX@Z4TVIDMM_ROTATE_FLAGS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqt_EtwWriteTransfer
 *     memset
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_PARTITION_SEGMENT::TransferToSystem(
        VIDMM_PARTITION_SEGMENT *this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2,
        char a3,
        struct VIDMM_LOCAL_ALLOC *a4)
{
  __int64 v4; // r14
  VIDMM_GLOBAL **v5; // r12
  __int64 v8; // rsi
  VIDMM_GLOBAL *v9; // rcx
  char v10; // di
  char v12; // r13
  __int64 v13; // rsi
  __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  unsigned __int64 v18; // rax
  __int64 v19; // rdi
  char v20; // dl
  __int64 (__fastcall *v21)(__int64, __int64, __int64 *); // r13
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rax
  bool v26; // [rsp+50h] [rbp-B0h] BYREF
  VIDMM_PARTITION_SEGMENT *v27; // [rsp+58h] [rbp-A8h]
  struct VIDMM_LOCAL_ALLOC *v28; // [rsp+60h] [rbp-A0h]
  _QWORD v29[10]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v30[64]; // [rsp+C0h] [rbp-40h] BYREF

  v4 = *(_QWORD *)a2;
  v5 = (VIDMM_GLOBAL **)((char *)this + 8);
  v8 = (__int64)this;
  v27 = this;
  v9 = (VIDMM_GLOBAL *)*((_QWORD *)this + 1);
  v10 = 0;
  v28 = a4;
  v26 = 0;
  VIDMM_GLOBAL::RecordVaPagingHistoryEvictCommitAlloc(v9, (struct VIDMM_GLOBAL_ALLOC *)v4, 0);
  if ( (*(_DWORD *)(v4 + 24) & 0x80u) == 0 )
  {
    v10 = a3;
  }
  if ( (**(_DWORD **)(v4 + 392) & 0x20000000) == 0
    && (unsigned __int8)PsIsProcessCommitRelinquished(*(_QWORD *)(*((_QWORD *)a4 + 1) + 16LL)) )
  {
    *(_DWORD *)(v4 + 24) |= 0x20000u;
  }
  v12 = v10;
  if ( (*(_DWORD *)(v4 + 24) & 0x20000) != 0 )
  {
    v12 = 0;
  }
  if ( VIDMM_GLOBAL::IsTdrPending(*v5) )
  {
    WdLogSingleEntry1(4LL, v4);
    WdLogGlobalForLineNumber = 1072;
    v12 = 0;
  }
  if ( (VIDMM_GLOBAL::_Config & 8) == 0 && (*(_DWORD *)(v4 + 32) & 8) != 0 )
  {
    *(_BYTE *)(v4 + 47) = 1;
  }
  if ( v12 && (*(_DWORD *)(v4 + 32) & 8) != 0 && !*(_BYTE *)(v4 + 47) && v28 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)a2 + 232LL);
    v14 = *(_QWORD *)(*(_QWORD *)a2 + 240LL);
    VIDMM_PROCESS_AUTOATTACH::VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v30, *((PRKPROCESS **)v28 + 1), 1);
    LODWORD(v14) = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 40LL))(
                     v13,
                     v14,
                     *(_QWORD *)(*(_QWORD *)(v4 + 48) + 16LL),
                     *((_QWORD *)a2 + 2));
    VIDMM_PROCESS_AUTOATTACH::~VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v30);
    if ( (int)v14 < 0 )
    {
      *(_BYTE *)(v4 + 47) = 1;
      v17 = (__int64)*v5 + 7392;
    }
    else
    {
      v17 = (__int64)*v5 + 7376;
    }
    v18 = *((_QWORD *)a2 + 2);
    _InterlockedAdd((volatile signed __int32 *)v17, 1u);
    _InterlockedAdd64((volatile signed __int64 *)(v17 + 8), v18);
    if ( (byte_14008C2C1 & 1) != 0 )
    {
      McTemplateK0pqqt_EtwWriteTransfer(v17, v15, v16, v4);
    }
    v8 = (__int64)v27;
  }
  LOBYTE(v19) = *(_BYTE *)(v4 + 47) != 0 ? v12 : 0;
  if ( (*(_DWORD *)(v4 + 32) & 8) != 0 || (*(_DWORD *)(v4 + 28) & 0x200) == 0 )
  {
    v21 = 0LL;
    goto LABEL_33;
  }
  v21 = 0LL;
  if ( VidMmIsAllocationRotated((const struct VIDMM_GLOBAL_ALLOC *)v4) || (v20 & 2) != 0 || *((_QWORD *)a2 + 31) )
  {
LABEL_33:
    if ( !(_BYTE)v19 )
    {
      goto LABEL_41;
    }
    goto LABEL_34;
  }
  if ( (*(_DWORD *)(v4 + 24) & 0x800000) == 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1174;
    DxgkLogInternalTriageEvent(
      v22,
      0x40000LL,
      v23,
      (__int64)L"Failed to reset allocations early enough.",
      1174LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (_BYTE)v19 )
  {
    VIDMM_GLOBAL::ResetBackingStore((__int64)*v5, (const struct VIDMM_GLOBAL_ALLOC *)v4);
LABEL_34:
    if ( (**(_DWORD **)(v4 + 392) & 0x8000000) != 0
      && !VidMmIsAllocationRotated((const struct VIDMM_GLOBAL_ALLOC *)v4)
      && (*(_DWORD *)(v4 + 32) & 2) == 0
      && (int)VIDMM_GLOBAL::ChargePinnedBackingStore(*v5, *((_QWORD *)a2 + 2)) >= 0 )
    {
      if ( (int)VIDMM_SEGMENT::LockAllocationBackingStore((VIDMM_SEGMENT *)v8, (struct VIDMM_GLOBAL_ALLOC *)v4) < 0 )
      {
        VIDMM_GLOBAL::ReturnPinnedBackingStore(*v5, *((_QWORD *)a2 + 2));
      }
      else
      {
        *(_DWORD *)(v4 + 32) |= 2u;
      }
    }
  }
LABEL_41:
  if ( VidMmIsAllocationRotated((const struct VIDMM_GLOBAL_ALLOC *)v4) )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v24);
      WdLogGlobalForLineNumber = 1232;
    }
    memset(v29, 0, sizeof(v29));
    v8 = 3LL;
    if ( (_BYTE)v19 )
    {
      (*(void (__fastcall **)(_QWORD, struct VIDMM_PHYSICAL_ALLOC_LEGACY *))(**((_QWORD **)v27 + 2) + 216LL))(
        *((_QWORD *)v27 + 2),
        a2);
      v25 = *((_QWORD *)a2 + 18) + 48LL;
      HIDWORD(v29[4]) = 2;
      v29[9] = v25;
      v21 = PartitionRotateCopyCallback;
      v29[2] = v5;
      v29[3] = 0x400000000LL;
      v8 = 2LL;
      v29[0] = *((_QWORD *)v27 + 2);
      v29[6] = *((_QWORD *)a2 + 2);
      v29[1] = a2;
    }
    VIDMM_PROCESS_AUTOATTACH::VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v30, *((PRKPROCESS **)v28 + 1), 1);
    v19 = (int)VidMmRotateLegacyAllocation((__int64)*v5, a2, v8, 0LL, (__int64)v21, (__int64)v29, 1);
    VIDMM_PROCESS_AUTOATTACH::~VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v30);
    if ( (_DWORD)v19 == -1073741558 )
    {
      *(_DWORD *)(v4 + 24) |= 0x20000u;
LABEL_48:
      VidMmDecrementRotateCount((struct VIDMM_GLOBAL_ALLOC *)v4);
      goto LABEL_55;
    }
    if ( (int)v19 >= 0 )
    {
      goto LABEL_48;
    }
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 4LL, (unsigned int)v8, v19, 0LL);
    WdLogGlobalForLineNumber = 217;
  }
  if ( (_BYTE)v19 )
  {
    VIDMM_PARTITION_SEGMENT::TransferMemory(
      (struct VIDMM_GLOBAL **)v8,
      (struct VIDMM_GLOBAL_ALLOC **)a2,
      5u,
      *((struct _MDL **)a2 + 20),
      (PRKPROCESS **)v28,
      &v26,
      0LL);
  }
  else if ( g_IsInternalReleaseOrDbg )
  {
    WdLogNewEntry5_WdTrace(v24);
    WdLogGlobalForLineNumber = 1310;
  }
LABEL_55:
  *(_DWORD *)(v4 + 24) &= ~0x800000u;
  if ( v26 )
  {
    VidMmReleaseTemporaryResourcesForLegacyAllocation(*((struct VIDMM_PHYSICAL_ADAPTER_LEGACY **)v27 + 2), a2, 0);
  }
}
