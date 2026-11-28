/*
 * XREFs of FsLibIoFailureCleanupTable @ 0x1401784DC
 * Callers:
 *     NtfsDeletePerVolumeTelemetry @ 0x140177F58 (NtfsDeletePerVolumeTelemetry.c)
 * Callees:
 *     FsLibIoFailureResetTable @ 0x140252854 (FsLibIoFailureResetTable.c)
 */

void __fastcall FsLibIoFailureCleanupTable(__int64 a1)
{
  void *v2; // rcx

  if ( *(_QWORD *)a1 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(a1 + 48));
    FsLibIoFailureResetTable(a1);
    v2 = (void *)_InterlockedExchange64((volatile __int64 *)a1, 0LL);
    if ( v2 )
      ExFreePoolWithTag(v2, 0);
    ExReleaseFastMutex((PFAST_MUTEX)(a1 + 48));
  }
}
