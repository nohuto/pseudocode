/*
 * XREFs of NtfsCheckpointAllVolumesWorker @ 0x1401C1FF0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsTelemetryGuard @ 0x14001E910 (NtfsTelemetryGuard.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     NtfsTelemetryFileLevelTrim @ 0x1400F6C84 (NtfsTelemetryFileLevelTrim.c)
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1400F7EC8 (NtfsTelemetryPeriodicDeleteFileSummary.c)
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 *     TxfCheckpointTimerWork @ 0x1401C1DFC (TxfCheckpointTimerWork.c)
 *     NtfsIoPerfSendVolumeData @ 0x1401C2330 (NtfsIoPerfSendVolumeData.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 *     NtfsTelemetryVolumeInfo @ 0x14023A4AC (NtfsTelemetryVolumeInfo.c)
 *     NtfsTelemetryPeriodicVolume @ 0x14024F4D8 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsPostSpecial @ 0x140259264 (NtfsPostSpecial.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x14025A998 (NtfsTelemetryPeriodicIoFailureSummary.c)
 */

char __fastcall NtfsCheckpointAllVolumesWorker(_QWORD *Context1, __int64 a2, _BYTE *a3)
{
  char *v6; // rax
  unsigned int v7; // eax
  void *v8; // rcx
  unsigned __int64 v10[5]; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v11; // [rsp+88h] [rbp+20h] BYREF

  LODWORD(v6) = *(_DWORD *)(a2 + 4) & 0x8000823;
  if ( (_DWORD)v6 == 1 )
  {
    if ( (unsigned int)dword_1400961B8 <= 5 )
    {
      ++TelemetryGlobalData;
    }
    else
    {
      v10[0] = 0LL;
      v11 = 0LL;
      IoGetStackLimits(&v11, v10);
      v6 = (char *)v10 - v11;
      if ( (unsigned __int64)v10 - v11 < 0x800 )
        ++dword_140099404;
      else
        LOBYTE(v6) = NtfsIoPerfSendVolumeData(Context1, a2);
    }
    if ( byte_140099429 )
    {
      LOBYTE(v6) = NtfsTelemetryGuard(0x800u);
      if ( (_BYTE)v6 )
        LOBYTE(v6) = NtfsTelemetryPeriodicIoFailureSummary(Context1, a2);
    }
    if ( byte_14009942A )
    {
      LOBYTE(v6) = NtfsTelemetryGuard(0x800u);
      if ( (_BYTE)v6 )
        LOBYTE(v6) = NtfsTelemetryPeriodicDeleteFileSummary((int)Context1, a2);
    }
    if ( !_bittest((const signed __int32 *)(a2 + 4), 0x19u) )
    {
      if ( !_bittest((const signed __int32 *)(a2 + 4), 0x19u)
        && (*(_DWORD *)(a2 + 24) & 0x10) == 0
        && MEMORY[0xFFFFF78000000014] - 36000000000LL > *(_QWORD *)(a2 + 8288) )
      {
        NtfsPostSpecial((_DWORD)Context1, a2, (unsigned int)NtfsDiskSpaceUsageWorker, 0, 23);
      }
      if ( byte_140099428 )
      {
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryPeriodicVolume(Context1, a2);
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryVolumeInfo(Context1, a2);
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryFileLevelTrim(a2);
      }
      Context1[2] &= ~0x4000000uLL;
      NtfsCheckpointVolume(Context1, 0, 0, NtfsLarge0.QuadPart);
      if ( (*(_DWORD *)(a2 + 572) & 0x24) == 0 || (Context1[2] & 0x4000000LL) != 0 )
        *a3 = 1;
      NtfsCommitCurrentTransaction((__int64)Context1);
      if ( !TxfSkipStart && (dword_1400998B8 & 0x1000000) == 0 && (*(_DWORD *)(a2 + 24) & 0x40000) == 0 )
        TxfCheckpointTimerWork(a2);
      while ( 1 )
      {
        LODWORD(v6) = *((_DWORD *)Context1 + 74);
        if ( !(_DWORD)v6 )
          break;
        v7 = (_DWORD)v6 - 1;
        *((_DWORD *)Context1 + 74) = v7;
        v8 = (void *)Context1[2 * v7 + 39];
        if ( v8 )
        {
          CcUnpinData(v8);
          Context1[2 * *((unsigned int *)Context1 + 74) + 39] = 0LL;
        }
      }
    }
  }
  return (char)v6;
}
