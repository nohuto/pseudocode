/*
 * XREFs of PsChargePoolQuota
 * Callers:
 *     FsRtlCancelNotify
 *     FsRtlNotifyFilterReportChange
 *     FsRtlNotifyFilterReportChangeLiteEx
 * Callees:
 *     PsChargeProcessPoolQuota
 *     RtlRaiseStatus
 */

void __stdcall PsChargePoolQuota(PEPROCESS Process, POOL_TYPE PoolType, ULONG_PTR Amount)
{
  int v3; // eax

  v3 = PsChargeProcessPoolQuota(Process, PoolType, Amount);
  if ( v3 < 0 )
  {
    RtlRaiseStatus(v3);
  }
}
