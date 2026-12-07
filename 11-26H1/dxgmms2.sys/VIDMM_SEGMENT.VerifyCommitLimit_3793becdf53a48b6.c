/*
 * XREFs of ?VerifyCommitLimit@VIDMM_SEGMENT@@IEAAJPEBUVIDMM_RESOURCE_POOL_ADAPTER_INFO@@_K@Z
 * Callers:
 *     ?ReserveResource@VIDMM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@EEEW4VIDMM_PLACEMENT_RESTRICTION@@_K@Z
 *     ?TrimAllocation@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@U_VIDMM_TRIM_PROCESS_FLAGS@@_K2@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall VIDMM_SEGMENT::VerifyCommitLimit(
        VIDMM_SEGMENT *this,
        const struct VIDMM_RESOURCE_POOL_ADAPTER_INFO *a2,
        __int64 a3)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rbp
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v13; // rax

  v3 = *((_QWORD *)this + 11);
  v7 = v3 + a3;
  if ( v3 + a3 > *((_QWORD *)this + 10) || v7 < v3 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      v13 = (_QWORD *)WdLogNewEntry5_WdTrace(v7);
      v13[3] = this;
      v13[4] = a3;
      v13[5] = *((_QWORD *)this + 11);
      v13[6] = *((_QWORD *)this + 10);
      WdLogGlobalForLineNumber = 1121;
    }
  }
  else
  {
    if ( *((_DWORD *)this + 27) == 1 )
    {
      return 0LL;
    }
    v8 = *(_QWORD *)a2;
    v9 = *(_QWORD *)(*(_QWORD *)a2 + 72LL);
    v10 = v9 + a3;
    if ( v9 + a3 <= *((_QWORD *)a2 + 2) && v10 >= v9 )
    {
      return 0LL;
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      v11 = (_QWORD *)WdLogNewEntry5_WdTrace(v10);
      v11[3] = this;
      v11[4] = a3;
      v11[5] = *(_QWORD *)(v8 + 72);
      v11[6] = *((_QWORD *)a2 + 2);
      WdLogGlobalForLineNumber = 1141;
    }
  }
  return 3221225773LL;
}
