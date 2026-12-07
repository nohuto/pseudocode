/*
 * XREFs of ?FenceStorageCommitted@VIDMM_FENCE_STORAGE_PAGE@@SAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?CommitResource@VIDMM_MEMORY_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?CommitResource_New@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_FENCE_STORAGE_PAGE::FenceStorageCommitted(
        struct VIDMM_GLOBAL *a1,
        struct VIDMM_GLOBAL_ALLOC *a2)
{
  __int64 v2; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v9; // rcx
  __int64 v10; // r8

  v2 = *((_QWORD *)a2 + 8);
  v5 = *(_QWORD *)a2;
  v6 = *(_QWORD *)(*((_QWORD *)a1 + 5041) + 8LL * ((*(_DWORD *)(v5 + 60) >> 2) & 0x3F));
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 16LL))(v6, v5, v2 + 168);
  if ( v7 )
  {
    *(_QWORD *)(v2 + 192) = v7;
    return 0LL;
  }
  else
  {
    WdLogSingleEntry2(1LL, (__int64)a1, (__int64)a2);
    WdLogGlobalForLineNumber = 613;
    DxgkLogInternalTriageEvent(
      v9,
      0x40000LL,
      v10,
      (__int64)L"Failed to get CPU virtual address for the fence storage page: %p %p",
      (__int64)a1,
      (__int64)a2,
      0LL,
      0LL);
    return 3221225473LL;
  }
}
