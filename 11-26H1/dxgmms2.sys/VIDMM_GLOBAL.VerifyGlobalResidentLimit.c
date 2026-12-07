/*
 * XREFs of ?VerifyGlobalResidentLimit@VIDMM_GLOBAL@@QEAA_NPEBUVIDMM_PARTITION_ADAPTER_INFO@@PEBUVIDMM_RESOURCE_POOL_ADAPTER_INFO@@@Z
 * Callers:
 *     ?TrimResidentBytes@VIDMM_SEGMENT@@QEAAXPEBUVIDMM_PARTITION_ADAPTER_INFO@@PEBUVIDMM_RESOURCE_POOL_ADAPTER_INFO@@@Z
 *     PageInAllocation_0
 * Callees:
 *     <none>
 */

char __fastcall VIDMM_GLOBAL::VerifyGlobalResidentLimit(
        VIDMM_GLOBAL *this,
        const struct VIDMM_PARTITION_ADAPTER_INFO *a2,
        const struct VIDMM_RESOURCE_POOL_ADAPTER_INFO *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax

  if ( g_Feature_IntelligentCarveout )
  {
    if ( *(_QWORD *)(*(_QWORD *)a3 + 80LL) > *((_QWORD *)a3 + 2) )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        v5 = WdLogNewEntry5_WdTrace(*(_QWORD *)a3);
        *(_QWORD *)(v5 + 24) = *((_QWORD *)a3 + 2);
        *(_QWORD *)(v5 + 32) = *(_QWORD *)(*(_QWORD *)a3 + 80LL);
        WdLogGlobalForLineNumber = 28249;
      }
      return 0;
    }
  }
  else if ( *(_QWORD *)(*(_QWORD *)a2 + 64LL) > *((_QWORD *)a2 + 2) )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      v6 = WdLogNewEntry5_WdTrace(*(_QWORD *)a2);
      *(_QWORD *)(v6 + 24) = *((_QWORD *)a2 + 2);
      *(_QWORD *)(v6 + 32) = *(_QWORD *)(*(_QWORD *)a2 + 64LL);
      WdLogGlobalForLineNumber = 28263;
    }
    return 0;
  }
  return 1;
}
