/*
 * XREFs of FsLibTelemetryCleanupDeleteFileSummary @ 0x14026C748
 * Callers:
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1400F7EC8 (NtfsTelemetryPeriodicDeleteFileSummary.c)
 * Callees:
 *     <none>
 */

void __fastcall FsLibTelemetryCleanupDeleteFileSummary(volatile __int64 *a1)
{
  void *v1; // rax

  v1 = (void *)_InterlockedExchange64(a1, 0LL);
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
}
