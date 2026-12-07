/*
 * XREFs of ?UncommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@@Z
 * Callers:
 *     ?FreeGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@PEAVCVirtualAddressAllocator@@_K2E@Z
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?UncommitVirtualAddressRange@VIDMM_GLOBAL@@QEAAJPEAVCVirtualAddressAllocator@@PEAUVIDMM_MAPPED_VA_RANGE@@EPEAUVIDMM_VAD_PENDING_OPERATION@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AddVaRangeToVadRangeList@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAUVIDMM_MAPPED_VA_RANGE@@@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     ?RemoveFromPenaltyBoxByListEntry@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?UncommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@PEAPEAUVIDMM_ALLOC@@EE@Z
 *     CleanupVaRangeReference
 *     DxgkLogInternalTriageEvent
 *     Feature_3358814523__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall VIDMM_GLOBAL::UncommitVirtualAddressRangeSystemCommand(
        VIDMM_GLOBAL *this,
        struct _VIDMM_SYSTEM_COMMAND *a2)
{
  struct _LIST_ENTRY *v2; // rsi
  __int64 v4; // rcx
  __int64 v5; // r8
  struct _KTHREAD ***v7; // r14
  __int64 v8; // rbx
  VIDMM_GLOBAL *v9; // rcx
  struct _KTHREAD **v10; // rsi
  struct VIDMM_MAPPED_VA_RANGE *v11; // rbx
  CVirtualAddressAllocator *v12; // rcx
  int v13; // edi
  _BYTE v14[32]; // [rsp+50h] [rbp-28h] BYREF
  struct VIDMM_ALLOC *v15; // [rsp+80h] [rbp+8h] BYREF

  v15 = this;
  v2 = (struct _LIST_ENTRY *)*((_QWORD *)a2 + 8);
  if ( v2 )
  {
    if ( !v2[1].Flink->Flink )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 22699;
      DxgkLogInternalTriageEvent(
        v4,
        0x40000LL,
        v5,
        (__int64)L"VAD was destroyed before executing UncommitVirtualAddressRange command",
        22699LL,
        0LL,
        0LL,
        0LL);
      return 0LL;
    }
    v7 = (struct _KTHREAD ***)((char *)a2 + 48);
    v8 = *((_QWORD *)a2 + 6);
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v8 + 64));
    VIDMM_GLOBAL::RemoveFromPenaltyBoxByListEntry(v9, v2);
    *(_QWORD *)(v8 + 72) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v8 + 64), 0);
    KeLeaveCriticalRegion();
    operator delete(*((void **)a2 + 8));
  }
  else
  {
    v7 = (struct _KTHREAD ***)((char *)a2 + 48);
  }
  v10 = *v7;
  v11 = (struct VIDMM_MAPPED_VA_RANGE *)*((_QWORD *)a2 + 7);
  v12 = (CVirtualAddressAllocator *)*v7;
  v15 = 0LL;
  v13 = CVirtualAddressAllocator::UncommitVirtualAddressRange(v12, v11, &v15, 1u, 0);
  if ( (unsigned int)Feature_3358814523__private_IsEnabledDeviceUsageNoInline() && (*((_DWORD *)v11 + 18) & 0x8000) != 0 )
  {
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v14, v10 + 8);
    if ( v13 >= 0 )
    {
      v13 = CVirtualAddressAllocator::AddVaRangeToVadRangeList(
              v10,
              *(struct VIDMM_VAD **)v11,
              (*((_DWORD *)v11 + 18) >> 4) & 0x3F,
              v11);
      if ( v13 < 0 )
      {
        VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference(v11);
      }
    }
    CleanupVaRangeReference(v11);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
  }
  return (unsigned int)v13;
}
