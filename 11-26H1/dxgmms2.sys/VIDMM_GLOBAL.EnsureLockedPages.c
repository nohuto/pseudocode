/*
 * XREFs of ?EnsureLockedPages@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_K1@Z
 * Callers:
 *     ?UnlockAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_K1_N2@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?VidMmiProbeAndLockAllocation@@YAPEAU_MDL@@PEAUVIDMM_GLOBAL_ALLOC@@_K1PEAVVIDMM_GLOBAL@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_GLOBAL::EnsureLockedPages(
        VIDMM_GLOBAL ***this,
        struct VIDMM_LOCAL_ALLOC *a2,
        __int64 a3,
        SIZE_T a4)
{
  VIDMM_GLOBAL *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  void *v12; // rcx
  VIDMM_GLOBAL **v13; // rcx
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-68h] BYREF

  if ( (*(_DWORD *)(*(_QWORD *)a2 + 28LL) & 0xA0) != 0 )
  {
    return;
  }
  v8 = (VIDMM_GLOBAL *)operator new(0x20uLL, 0x39356956u, POOL_FLAG_PAGED);
  if ( !v8 )
  {
    _InterlockedIncrement(&dword_14008C8B8);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 25516;
    DxgkLogInternalTriageEvent(
      v9,
      262145LL,
      v10,
      (__int64)L"Failed to allocate VIDMM_DEFERRED_UNLOCK",
      25516LL,
      0LL,
      0LL,
      0LL);
LABEL_6:
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 55LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 217;
    goto LABEL_7;
  }
  v11 = *((_QWORD *)a2 + 1);
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(*(PRKPROCESS *)(v11 + 16), &ApcState);
  *((_QWORD *)v8 + 2) = VidMmiProbeAndLockAllocation(
                          *(struct VIDMM_GLOBAL_ALLOC **)a2,
                          a3,
                          a4,
                          (struct VIDMM_GLOBAL *)this);
  KeUnstackDetachProcess(&ApcState);
  v12 = *(void **)(*((_QWORD *)a2 + 1) + 16LL);
  *((_QWORD *)v8 + 3) = v12;
  ObfReferenceObject(v12);
  if ( !*((_QWORD *)v8 + 2) )
  {
    WdLogSingleEntry1(3LL, (__int64)a2);
    WdLogGlobalForLineNumber = 25537;
    goto LABEL_6;
  }
LABEL_7:
  v13 = this[4994];
  if ( *v13 != (VIDMM_GLOBAL *)(this + 4993) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v8 = this + 4993;
  *((_QWORD *)v8 + 1) = v13;
  *v13 = v8;
  this[4994] = (VIDMM_GLOBAL **)v8;
}
