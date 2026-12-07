/*
 * XREFs of ?LockAllocationBackingStore@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?CommitResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?CommitResource@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEAUVIDMM_LOCAL_ALLOC@@1@Z
 *     ?TransferToSystem@VIDMM_PARTITION_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callees:
 *     ??0VIDMM_PROCESS_AUTOATTACH@@QEAA@PEAVVIDMM_PROCESS@@_N@Z
 *     ??1VIDMM_PROCESS_AUTOATTACH@@QEAA@XZ
 *     ?ProbeAndLockAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@_K2_N@Z
 *     ?VidMmiAddProbeAndLockReference@@YAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     LogLockAllocationBackingStoreToEtw
 */

__int64 __fastcall VIDMM_SEGMENT::LockAllocationBackingStore(VIDMM_SEGMENT *this, struct VIDMM_GLOBAL_ALLOC *a2)
{
  __int64 v2; // rbp
  VIDMM_GLOBAL **v3; // rsi
  struct VIDMM_LOCAL_ALLOC *v5; // rdx
  int v6; // esi
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v12; // [rsp+28h] [rbp-B0h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-88h] BYREF
  _BYTE v14[64]; // [rsp+80h] [rbp-58h] BYREF

  v2 = *(_QWORD *)a2;
  v3 = (VIDMM_GLOBAL **)((char *)this + 8);
  v5 = (struct VIDMM_LOCAL_ALLOC *)*((unsigned int *)a2 + 7);
  memset(&ApcState, 0, sizeof(ApcState));
  if ( ((unsigned int)v5 & 0x10000) == 0
    && ((*(_DWORD *)(*((_QWORD *)*v3 + 3) + 444LL) & 4) != 0 && (**((_DWORD **)a2 + 49) & 0x4000) == 0
     || ((unsigned __int8)v5 & 0x20) != 0) )
  {
    if ( *((_QWORD *)a2 + 30) )
    {
      VIDMM_PROCESS_AUTOATTACH::VIDMM_PROCESS_AUTOATTACH(
        (VIDMM_PROCESS_AUTOATTACH *)v14,
        *(PRKPROCESS **)(*((_QWORD *)a2 + 6) + 8LL),
        1);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a2 + 29) + 104LL))(
        *((_QWORD *)a2 + 29),
        *((_QWORD *)a2 + 30));
      VIDMM_PROCESS_AUTOATTACH::~VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v14);
    }
  }
  else
  {
    if ( !*((_DWORD *)a2 + 47) )
    {
      if ( (**((_DWORD **)a2 + 49) & 8) == 0 )
      {
        KeStackAttachProcess(*(PRKPROCESS *)(*(_QWORD *)(*((_QWORD *)a2 + 6) + 8LL) + 16LL), &ApcState);
      }
      v6 = VIDMM_GLOBAL::ProbeAndLockAllocation(*v3, v5, a2, 0LL, *(_QWORD *)(v2 + 16), 0);
      v8 = **((unsigned int **)a2 + 49);
      if ( (v8 & 8) == 0 )
      {
        KeUnstackDetachProcess(&ApcState);
      }
      if ( v6 < 0 )
      {
        _InterlockedIncrement(&dword_14008C754);
        WdLogSingleEntry2(6LL, (__int64)a2, *(_QWORD *)(v2 + 16));
        v12 = *(_QWORD *)(v2 + 16);
        WdLogGlobalForLineNumber = 3342;
        DxgkLogInternalTriageEvent(
          v9,
          262145LL,
          v10,
          (__int64)L"Failed to probe and lock allocation backing store, GlobalAllocation=0x%p, Size=%d",
          (__int64)a2,
          v12,
          0LL,
          0LL);
        return 3223191809LL;
      }
      LogLockAllocationBackingStoreToEtw(a2, v8, v7);
    }
    VidMmiAddProbeAndLockReference(a2);
  }
  return 0LL;
}
