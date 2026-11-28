/*
 * XREFs of NtfsLockUserBuffer @ 0x140004AE0
 * Callers:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsPostRequest @ 0x1400047D0 (NtfsPostRequest.c)
 *     NtfsPrePostIrpInternal @ 0x140004C00 (NtfsPrePostIrpInternal.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1400076A0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsAsyncCachedReadRequest @ 0x140010480 (NtfsAsyncCachedReadRequest.c)
 *     NtfsCommonRead @ 0x140019640 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     NtfsPrePostIrp @ 0x14002B430 (NtfsPrePostIrp.c)
 *     NtfsNonCachedNonAlignedIo @ 0x14015A6A8 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsPrepareBuffers @ 0x1401E0EC0 (NtfsPrepareBuffers.c)
 *     NtfsVolumeDasdIo @ 0x14022C090 (NtfsVolumeDasdIo.c)
 *     NtfsReadRawEncrypted @ 0x140277284 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1400360B4 (NtfsUserDataAccessExceptionFilter.c)
 */

void __fastcall NtfsLockUserBuffer(__int64 a1, __int64 Irp, LOCK_OPERATION a3, ULONG a4)
{
  struct _MDL *Mdl; // rax

  if ( !*(_QWORD *)(Irp + 8) )
  {
    Mdl = IoAllocateMdl(*(PVOID *)(Irp + 112), a4, 0, 0, (PIRP)Irp);
    if ( Mdl )
    {
      MmProbeAndLockPages(Mdl, *(_BYTE *)(Irp + 64), a3);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 787400LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 787400LL);
    }
    *(_DWORD *)(a1 + 12) |= 0x40000u;
  }
}
