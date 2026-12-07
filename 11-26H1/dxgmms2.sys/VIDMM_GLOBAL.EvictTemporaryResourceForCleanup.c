/*
 * XREFs of ?EvictTemporaryResourceForCleanup@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callers:
 *     ?VidMmOpCloseAllocationCommand@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@AEAE@Z
 * Callees:
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?UnlockAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_K1_N2@Z
 *     ?VidMmiReleaseSystemCommitMdl@@YAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmiRemoveProbeAndLockReference@@YAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0x_EtwWriteTransfer
 */

void __fastcall VIDMM_GLOBAL::EvictTemporaryResourceForCleanup(
        VIDMM_GLOBAL *this,
        struct VIDMM_PHYSICAL_ALLOC *a2,
        struct VIDMM_LOCAL_ALLOC *a3)
{
  __int64 v5; // rsi
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rbx
  __int64 v15; // [rsp+50h] [rbp-18h] BYREF
  char v16; // [rsp+58h] [rbp-10h]

  v5 = *(_QWORD *)a2;
  v7 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * ((*((_DWORD *)a2 + 15) >> 2) & 0x3F));
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 216LL))(v7);
  v16 = 0;
  v15 = v5 + 136;
  if ( v5 == -136 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 622;
    DxgkLogInternalTriageEvent(v8, 262146LL, v9, (__int64)L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v15);
  if ( (*(_DWORD *)(v5 + 32) & 2) != 0 )
  {
    if ( *(_QWORD *)(v5 + 56) )
    {
      VidMmiReleaseSystemCommitMdl((struct VIDMM_GLOBAL_ALLOC *)v5, v10, v11);
    }
    if ( ((*(_DWORD *)(*((_QWORD *)this + 3) + 444LL) & 4) == 0
       || (**(_DWORD **)(v5 + 392) & 0x4000) != 0
       || (*(_DWORD *)(v5 + 28) & 0x10000) != 0)
      && (*(_DWORD *)(v5 + 28) & 0x24) == 0 )
    {
      VidMmiRemoveProbeAndLockReference((struct VIDMM_GLOBAL_ALLOC *)v5);
      if ( !*(_DWORD *)(v5 + 188) )
      {
        if ( !a3 )
        {
          a3 = *(struct VIDMM_LOCAL_ALLOC **)(v5 + 48);
        }
        VIDMM_GLOBAL::UnlockAllocation((VIDMM_GLOBAL ***)this, a3, 0LL, *(_QWORD *)(*(_QWORD *)v5 + 16LL), 0, 1);
        if ( (byte_14008C2C3 & 8) != 0 )
        {
          McTemplateK0x_EtwWriteTransfer(v12, &EventUnlockAllocationBackingStore, v13, v5);
        }
      }
    }
    v14 = *((_QWORD *)a2 + 2);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 881, 0);
    *((_QWORD *)this + 886) -= v14;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 881, 0);
    *(_DWORD *)(v5 + 32) &= ~2u;
  }
  DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)&v15);
}
