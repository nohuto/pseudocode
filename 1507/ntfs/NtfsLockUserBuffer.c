/*
 * XREFs of NtfsLockUserBuffer @ 0x1C000B008
 * Callers:
 *     NtfsPrePostIrpInternal @ 0x1C0007234 (NtfsPrePostIrpInternal.c)
 *     NtfsPrepareBuffers @ 0x1C000ADC4 (NtfsPrepareBuffers.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C00356F0 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsVolumeDasdIo @ 0x1C0037338 (NtfsVolumeDasdIo.c)
 *     NtfsReadRawEncrypted @ 0x1C0181214 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsLockUserBuffer(__int64 a1, __int64 Irp, LOCK_OPERATION a3, ULONG a4)
{
  struct _MDL *Mdl; // rax

  if ( !*(_QWORD *)(Irp + 8) )
  {
    Mdl = IoAllocateMdl(*(PVOID *)(Irp + 112), a4, 0, 0, (PIRP)Irp);
    if ( !Mdl )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 787378LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 787378LL);
      JUMPOUT(0x1C002B466LL);
    }
    MmProbeAndLockPages(Mdl, *(_BYTE *)(Irp + 64), a3);
  }
}
