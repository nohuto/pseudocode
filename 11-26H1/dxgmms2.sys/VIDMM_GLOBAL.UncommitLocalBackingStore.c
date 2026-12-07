/*
 * XREFs of ?UncommitLocalBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_N@Z
 * Callers:
 *     ?CloseLocalAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_N@Z
 *     ?DecommitGlobalAllocation@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?OpenLocalAllocation@VIDMM_GLOBAL@@QEAAPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@PEAVVIDMM_PROCESS@@_N@Z
 *     ?ReclaimOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_ALLOC@@PEA_KPEAW4_D3DDDI_RECLAIM_RESULT@@@Z
 * Callees:
 *     ?SafeAttach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?SafeDetach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

void __fastcall VIDMM_GLOBAL::UncommitLocalBackingStore(VIDMM_GLOBAL *this, struct VIDMM_LOCAL_ALLOC *a2, char a3)
{
  __int64 v3; // rdi
  __int64 v5; // rsi
  VIDMM_PROCESS *v7; // rcx
  struct _KAPC_STATE v8; // [rsp+38h] [rbp-60h] BYREF
  __int64 v9; // [rsp+68h] [rbp-30h]

  v3 = *(_QWORD *)a2;
  v5 = *((_QWORD *)a2 + 1);
  if ( *(_QWORD *)(*(_QWORD *)a2 + 232LL) && a3 )
  {
    v9 = *((_QWORD *)a2 + 1);
    VIDMM_PROCESS::SafeAttach((PRKPROCESS *)v5, &v8);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(v3 + 232) + 152LL))(
      *(_QWORD *)(v3 + 232),
      *(_QWORD *)(v3 + 240),
      *((_QWORD *)a2 + 9),
      *((_QWORD *)a2 + 2));
    *((_QWORD *)a2 + 9) = 0LL;
    *((_QWORD *)a2 + 2) = 0LL;
    VIDMM_PROCESS::SafeDetach(v7, &v8);
  }
  _InterlockedAdd64(
    (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 32)
                                                      + 8LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL))
                                          + 8LL)
                              + 304LL * ((*(_DWORD *)(*(_QWORD *)v3 + 60LL) >> 2) & 0x3F)
                              + 232),
    -*(_QWORD *)(*(_QWORD *)v3 + 16LL));
}
