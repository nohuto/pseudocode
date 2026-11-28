/*
 * XREFs of FsLibFreeTelemetryPerfData @ 0x1C004C34C
 * Callers:
 *     FsLibInitializeTelemetryPerfData @ 0x1C002494C (FsLibInitializeTelemetryPerfData.c)
 *     NtfsInitializePerVolumeTelemetry @ 0x1C01258B4 (NtfsInitializePerVolumeTelemetry.c)
 *     NtfsDeleteVcb @ 0x1C01A80CC (NtfsDeleteVcb.c)
 * Callees:
 *     <none>
 */

void __fastcall FsLibFreeTelemetryPerfData(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    *(_QWORD *)a1 = 0LL;
  }
  v3 = *(void **)(a1 + 8);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
