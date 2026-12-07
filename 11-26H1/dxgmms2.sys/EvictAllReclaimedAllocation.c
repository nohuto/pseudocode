/*
 * XREFs of EvictAllReclaimedAllocation
 * Callers:
 *     ?EvictAllReclaimedAllocation@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAXXZ
 * Callees:
 *     EvictAllAllocationInList
 *     EvictAllReclaimedSysmemAllocation
 */

_QWORD *__fastcall EvictAllReclaimedAllocation(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  if ( g_IsInternalReleaseOrDbg )
  {
    WdLogNewEntry5_WdTrace(a1);
    WdLogGlobalForLineNumber = 3900;
  }
  EvictAllReclaimedSysmemAllocation(a1, 0, a3);
  v5 = 0;
  v6 = 0LL;
  return EvictAllAllocationInList(a1, (_QWORD **)(a1 + 1776), 0LL, &v5, &v6);
}
