/*
 * XREFs of ?IsAllocationRepurposed@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?IsAllocationDecommitCandidate@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?QueryLocalAllocationResidency@VIDMM_GLOBAL@@QEAA?AW4_D3DKMT_ALLOCATIONRESIDENCYSTATUS@@PEBUVIDMM_LOCAL_ALLOC@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     __security_check_cookie
 */

bool __fastcall VIDMM_GLOBAL::IsAllocationRepurposed(VIDMM_GLOBAL *this, struct VIDMM_GLOBAL_ALLOC *a2)
{
  DXGFASTMUTEX *v2; // rdi
  bool v5; // bl
  __int64 v7; // rbx
  __int64 v8; // rcx
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-58h] BYREF

  v2 = (struct VIDMM_GLOBAL_ALLOC *)((char *)a2 + 136);
  v5 = 0;
  DXGFASTMUTEX::Acquire((struct VIDMM_GLOBAL_ALLOC *)((char *)a2 + 136));
  if ( *(_WORD *)(*((_QWORD *)a2 + 49) + 8LL) == 3 )
  {
    v7 = *((_QWORD *)a2 + 6);
    v8 = *(_QWORD *)(v7 + 8);
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(*(PRKPROCESS *)(v8 + 16), &ApcState);
    LODWORD(v7) = VIDMM_GLOBAL::QueryLocalAllocationResidency(this, (const struct VIDMM_LOCAL_ALLOC *)v7);
    KeUnstackDetachProcess(&ApcState);
    v5 = (_DWORD)v7 == 3;
  }
  DXGFASTMUTEX::Release(v2);
  return v5;
}
