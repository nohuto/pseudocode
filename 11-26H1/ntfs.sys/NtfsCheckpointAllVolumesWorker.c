/*
 * XREFs of NtfsCheckpointAllVolumesWorker
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCheckpointVolume
 *     NtfsCommitCurrentTransaction
 *     NtfsExceptionFilter
 *     NtfsIoPerfSendVolumeData
 *     NtfsPostSpecial
 *     NtfsProcessException
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryFileLevelTrim
 *     NtfsTelemetryGuard
 *     NtfsTelemetryPeriodicDeleteFileSummary
 *     NtfsTelemetryPeriodicIoFailureSummary
 *     NtfsTelemetryPeriodicVolume
 *     NtfsTelemetryVolumeInfo
 *     TxfCheckpointTimerWork
 */

void __fastcall NtfsCheckpointAllVolumesWorker(unsigned int *Context1, __int64 a2, _BYTE *a3)
{
  unsigned int v6; // eax
  unsigned int v7; // eax
  void *v8; // rcx
  unsigned __int64 v9[5]; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v10; // [rsp+88h] [rbp+20h] BYREF

  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    if ( (unsigned int)dword_1400961B8 <= 5 )
    {
      ++TelemetryGlobalData;
    }
    else
    {
      v9[0] = 0LL;
      v10 = 0LL;
      IoGetStackLimits(&v10, v9);
      if ( (unsigned __int64)v9 - v10 < 0x800 )
      {
        ++dword_140099404;
      }
      else
      {
        NtfsIoPerfSendVolumeData((__int64)Context1, a2);
      }
    }
    if ( byte_140099429 && NtfsTelemetryGuard(0x800u) )
    {
      NtfsTelemetryPeriodicIoFailureSummary((__int64)Context1, a2);
    }
    if ( byte_14009942A && NtfsTelemetryGuard(0x800u) )
    {
      NtfsTelemetryPeriodicDeleteFileSummary((__int64)Context1, a2);
    }
    if ( !_bittest((const signed __int32 *)(a2 + 4), 0x19u) )
    {
      if ( !_bittest((const signed __int32 *)(a2 + 4), 0x19u)
        && (*(_DWORD *)(a2 + 24) & 0x10) == 0
        && *(_QWORD *)&SharedUserData.SystemTime.LowPart - 36000000000LL > *(_QWORD *)(a2 + 8288) )
      {
        NtfsPostSpecial((__int64)Context1, a2, (__int64 (__fastcall *)(int))NtfsDiskSpaceUsageWorker, 0LL, 23);
      }
      if ( byte_140099428 )
      {
        if ( NtfsTelemetryGuard(0x800u) )
        {
          NtfsTelemetryPeriodicVolume((__int64)Context1, a2);
        }
        if ( NtfsTelemetryGuard(0x800u) )
        {
          NtfsTelemetryVolumeInfo((__int64)Context1, a2);
        }
        if ( NtfsTelemetryGuard(0x800u) )
        {
          NtfsTelemetryFileLevelTrim(a2);
        }
      }
      *((_QWORD *)Context1 + 2) &= ~0x4000000uLL;
      NtfsCheckpointVolume(Context1, a2, 0, 0, 0, 0, NtfsLarge0.QuadPart);
      if ( (*(_DWORD *)(a2 + 572) & 0x24) == 0 || (*((_QWORD *)Context1 + 2) & 0x4000000LL) != 0 )
      {
        *a3 = 1;
      }
      NtfsCommitCurrentTransaction((__int64)Context1);
      if ( !TxfSkipStart && (dword_1400998B8 & 0x1000000) == 0 && (*(_DWORD *)(a2 + 24) & 0x40000) == 0 )
      {
        TxfCheckpointTimerWork(a2);
      }
      while ( 1 )
      {
        v6 = Context1[74];
        if ( !v6 )
        {
          break;
        }
        v7 = v6 - 1;
        Context1[74] = v7;
        v8 = *(void **)&Context1[4 * v7 + 78];
        if ( v8 )
        {
          CcUnpinData(v8);
          *(_QWORD *)&Context1[4 * Context1[74] + 78] = 0LL;
        }
      }
    }
  }
}
