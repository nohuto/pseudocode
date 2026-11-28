/*
 * XREFs of NtfsCheckpointAllVolumesWorker @ 0x1C00EABF0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsTelemetryGuard @ 0x1C0015154 (NtfsTelemetryGuard.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CF610 (NtfsCommitCurrentTransaction.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C00E9920 (NtfsTelemetryPeriodicVolume.c)
 *     TxfCheckpointTimerWork @ 0x1C00EADAC (TxfCheckpointTimerWork.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C00EB298 (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsPostSpecial @ 0x1C012CB58 (NtfsPostSpecial.c)
 */

char __fastcall NtfsCheckpointAllVolumesWorker(unsigned int *Context1, __int64 a2, _BYTE *a3)
{
  int v6; // eax
  __int64 v7; // rbx

  v6 = *(_DWORD *)(a2 + 4);
  if ( (v6 & 1) != 0 )
  {
    LOBYTE(v6) = NtfsTelemetryGuard(0x800u);
    if ( (_BYTE)v6 )
      LOBYTE(v6) = NtfsTelemetrySendVolumePerfData(a2);
    if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
    {
      v7 = MEMORY[0xFFFFF78000000014];
      if ( (*(_DWORD *)(a2 + 24) & 0x10) == 0 && MEMORY[0xFFFFF78000000014] - 864000000000LL > *(_QWORD *)(a2 + 8264) )
      {
        NtfsPostSpecial((_DWORD)Context1, a2, (unsigned int)NtfsDiskSpaceUsageWorker, 0, 24);
        *(_QWORD *)(a2 + 8264) = v7;
      }
      if ( byte_1C0071358 && NtfsTelemetryGuard(0x800u) )
        NtfsTelemetryPeriodicVolume((__int64)Context1, (_QWORD *)a2);
      Context1[3] &= ~0x4000000u;
      NtfsCheckpointVolume(Context1, a2, 0, 0, 0, 0, NtfsLarge0.QuadPart);
      if ( (*(_DWORD *)(a2 + 528) & 0x24) == 0 || (Context1[3] & 0x4000000) != 0 )
        *a3 = 1;
      NtfsCommitCurrentTransaction((__int64)Context1);
      if ( !TxfSkipStart && (dword_1C0070F70 & 0x1000000) == 0 )
        TxfCheckpointTimerWork(a2);
      LOBYTE(v6) = NtfsPurgeFileRecordCache((__int64)Context1);
    }
  }
  return v6;
}
