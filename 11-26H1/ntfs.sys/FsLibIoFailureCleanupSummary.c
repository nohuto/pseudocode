/*
 * XREFs of FsLibIoFailureCleanupSummary
 * Callers:
 *     NtfsTelemetryPeriodicIoFailureSummary
 *     NtfsTelemetryPeriodicVolume
 * Callees:
 *     <none>
 */

void __fastcall FsLibIoFailureCleanupSummary(volatile __int64 *a1)
{
  void *v1; // rax

  v1 = (void *)_InterlockedExchange64(a1, 0LL);
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 0);
  }
}
