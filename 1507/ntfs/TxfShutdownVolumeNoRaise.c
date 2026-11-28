/*
 * XREFs of TxfShutdownVolumeNoRaise @ 0x1C01A7C08
 * Callers:
 *     NtfsShutdownVolume @ 0x1C01A7A6C (NtfsShutdownVolume.c)
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0003974 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000E5A0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00214F0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01031B4 (NtfsCheckpointForLogFileFull.c)
 *     TxfShutdownVolume @ 0x1C01B7110 (TxfShutdownVolume.c)
 */

char __fastcall TxfShutdownVolumeNoRaise(__int64 a1, __int64 a2, char a3)
{
  char result; // al

  if ( a3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 244));
    NtfsReleaseCheckpointSynchronization(a1, a2, 19);
    ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
  }
  result = TxfShutdownVolume(a1, 0LL);
  if ( a3 )
  {
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireCheckpointSynchronization(a1, a2, 18);
    result = NtfsAcquireExclusiveVcb(a1, a2, 0);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 244));
  }
  return result;
}
