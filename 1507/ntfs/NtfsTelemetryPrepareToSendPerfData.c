/*
 * XREFs of NtfsTelemetryPrepareToSendPerfData @ 0x1C009C508
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C009C640 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     NtfsTelemetryCleanupPeriodicPerfData @ 0x1C009C998 (NtfsTelemetryCleanupPeriodicPerfData.c)
 */

void NtfsTelemetryPrepareToSendPerfData()
{
  LARGE_INTEGER PerformanceCounter; // rbx
  unsigned int v1; // r14d
  unsigned int v2; // esi
  unsigned int v3; // edi

  if ( !byte_1C007079A )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    if ( PerformanceCounter.QuadPart - qword_1C0070748 >= qword_1C0070740 )
    {
      Src = ExAllocatePoolWithTag(PagedPoolCacheAligned|0x10, (unsigned int)Size, 0x6554744Eu);
      qword_1C0070758 = ExAllocatePoolWithTag(PagedPoolCacheAligned|0x10, (unsigned int)dword_1C00706E4, 0x6554744Eu);
      v1 = 4 * dword_1C0070738;
      v2 = 8 * dword_1C00706AC;
      v3 = 8 * dword_1C0070738;
      qword_1C0070760 = ExAllocatePoolWithTag(
                          PagedPoolCacheAligned|0x10,
                          (unsigned int)(8 * dword_1C0070738),
                          0x6554744Eu);
      qword_1C0070768 = ExAllocatePoolWithTag(PagedPoolCacheAligned|0x10, v3, 0x6554744Eu);
      qword_1C0070770 = ExAllocatePoolWithTag(PagedPoolCacheAligned|0x10, v3, 0x6554744Eu);
      qword_1C0070778 = ExAllocatePoolWithTag(PagedPoolCacheAligned|0x10, v2, 0x6554744Eu);
      qword_1C0070780 = ExAllocatePoolWithTag(PagedPoolCacheAligned|0x10, v1, 0x6554744Eu);
      qword_1C0070748 = PerformanceCounter.QuadPart;
    }
  }
}
