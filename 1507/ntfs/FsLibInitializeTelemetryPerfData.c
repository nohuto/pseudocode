/*
 * XREFs of FsLibInitializeTelemetryPerfData @ 0x1C002494C
 * Callers:
 *     NtfsInitializePerVolumeTelemetry @ 0x1C01258B4 (NtfsInitializePerVolumeTelemetry.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 *     FsLibFreeTelemetryPerfData @ 0x1C004C34C (FsLibFreeTelemetryPerfData.c)
 */

char __fastcall FsLibInitializeTelemetryPerfData(_QWORD *a1, unsigned int a2, unsigned int a3)
{
  PVOID PoolWithTag; // rax
  PVOID v7; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, a2, 0x6554744Eu);
  *a1 = PoolWithTag;
  if ( PoolWithTag
    && (memset(PoolWithTag, 0, a2),
        v7 = ExAllocatePoolWithTag(PagedPoolCacheAligned, a3, 0x6554744Eu),
        (a1[1] = v7) != 0LL) )
  {
    memset(v7, 0, a3);
    return 1;
  }
  else
  {
    FsLibFreeTelemetryPerfData(a1);
    return 0;
  }
}
