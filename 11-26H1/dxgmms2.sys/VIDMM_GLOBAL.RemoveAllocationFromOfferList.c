/*
 * XREFs of ?RemoveAllocationFromOfferList@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?ProcessPendingOfferList@VIDMM_GLOBAL@@QEAAXXZ
 *     ?ReclaimOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_ALLOC@@PEA_KPEAW4_D3DDDI_RECLAIM_RESULT@@@Z
 *     ?VidMmOpCloseAllocationCommand@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@AEAE@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall VIDMM_GLOBAL::RemoveAllocationFromOfferList(VIDMM_GLOBAL *this, struct VIDMM_GLOBAL_ALLOC *a2)
{
  _QWORD *v2; // rax
  __int64 v3; // r9
  _QWORD *v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx

  v2 = (_QWORD *)((char *)a2 + 272);
  v3 = *((_QWORD *)a2 + 34);
  if ( *(struct VIDMM_GLOBAL_ALLOC **)(v3 + 8) != (struct VIDMM_GLOBAL_ALLOC *)((char *)a2 + 272)
    || (v4 = (_QWORD *)*((_QWORD *)a2 + 35), (_QWORD *)*v4 != v2) )
  {
    __fastfail(3u);
  }
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  v5 = *(_QWORD *)a2;
  *v2 = 0LL;
  v6 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * ((*(_DWORD *)(v5 + 60) >> 2) & 0x3F));
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 384LL))(v6);
}
