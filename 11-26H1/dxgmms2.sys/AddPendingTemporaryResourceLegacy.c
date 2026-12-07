/*
 * XREFs of AddPendingTemporaryResourceLegacy
 * Callers:
 *     ?TransferMemoryFast@VIDMM_PARTITION_SEGMENT@@IEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@PEB_KPEA_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall AddPendingTemporaryResourceLegacy(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  __int64 result; // rax
  _QWORD *v6; // rcx

  if ( g_IsInternalReleaseOrDbg )
  {
    v4 = WdLogNewEntry5_WdTrace(a1);
    *(_QWORD *)(v4 + 24) = a2[8];
    *(_QWORD *)(v4 + 32) = a2[7];
    WdLogGlobalForLineNumber = 262;
  }
  result = a1 + 1808;
  v6 = *(_QWORD **)(a1 + 1816);
  if ( *v6 != a1 + 1808 )
  {
    __fastfail(3u);
  }
  *a2 = result;
  a2[1] = v6;
  *v6 = a2;
  *(_QWORD *)(a1 + 1816) = a2;
  return result;
}
