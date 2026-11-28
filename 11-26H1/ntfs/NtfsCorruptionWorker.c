/*
 * XREFs of NtfsCorruptionWorker @ 0x1400C9D80
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsTelemetryGuard @ 0x14001E910 (NtfsTelemetryGuard.c)
 *     NtfsUninitializeCorruptionReference @ 0x1400BAB94 (NtfsUninitializeCorruptionReference.c)
 *     NtfsTelemetryCorruption @ 0x1400F5308 (NtfsTelemetryCorruption.c)
 *     NtfsEventLogCorruption @ 0x1401BE140 (NtfsEventLogCorruption.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsFillVcbVolumeName @ 0x1401BEDF0 (NtfsFillVcbVolumeName.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401BFDD0 (NtfsFillVcbVolumeGuid.c)
 */

void __fastcall NtfsCorruptionWorker(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  char v5; // r14
  __int64 v6; // r8

  v4 = *(_QWORD *)(a1 + 104);
  v5 = 0;
  NtfsFillVcbVolumeGuid(a1);
  NtfsFillVcbVolumeName(a1, v4, 0LL);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v4 + 2160)) )
  {
    LOBYTE(v6) = 1;
    NtfsAcquireSharedVcb(a1, v4, v6);
    v5 = 1;
  }
  if ( (*(_DWORD *)(a2 + 16) & 1) != 0 )
    NtfsEventLogCorruption(a1, v4, a2, *(_DWORD *)(a2 + 20), *(_DWORD *)(a2 + 24), *(_DWORD *)(a2 + 40));
  if ( (*(_DWORD *)(a2 + 16) & 2) != 0 && NtfsTelemetryGuard(0x200u) )
    NtfsTelemetryCorruption(a1, v4, a2, *(_DWORD *)(a2 + 20), *(_DWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
  if ( v5 )
    NtfsReleaseVcb(a1, v4);
  NtfsUninitializeCorruptionReference(a2);
  ExFreePoolWithTag((PVOID)a2, 0);
}
