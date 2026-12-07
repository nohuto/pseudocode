/*
 * XREFs of NtfsCorruptionWorker
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireSharedVcb
 *     NtfsEventLogCorruption
 *     NtfsFillVcbVolumeGuid
 *     NtfsFillVcbVolumeName
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryCorruption
 *     NtfsTelemetryGuard
 *     NtfsUninitializeCorruptionReference
 */

void __fastcall NtfsCorruptionWorker(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  char v5; // r14
  __int64 v6; // [rsp+30h] [rbp-38h]

  v4 = *(_QWORD *)(a1 + 104);
  v5 = 0;
  NtfsFillVcbVolumeGuid(a1);
  NtfsFillVcbVolumeName(a1, v4, 0);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v4 + 2160)) )
  {
    NtfsAcquireSharedVcb(a1, v4, 1);
    v5 = 1;
  }
  if ( (*(_DWORD *)(a2 + 16) & 1) != 0 )
  {
    NtfsEventLogCorruption(a1, v4, (__int64 *)a2, *(_DWORD *)(a2 + 20), *(_DWORD *)(a2 + 24), *(_DWORD *)(a2 + 40));
  }
  if ( (*(_DWORD *)(a2 + 16) & 2) != 0 && NtfsTelemetryGuard(0x200u) )
  {
    LODWORD(v6) = *(_DWORD *)(a2 + 40);
    NtfsTelemetryCorruption(a1, v4, (__int64 *)a2, *(_DWORD *)(a2 + 20), *(_DWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), v6);
  }
  if ( v5 )
  {
    NtfsReleaseVcb(a1, v4);
  }
  NtfsUninitializeCorruptionReference(a2);
  ExFreePoolWithTag((PVOID)a2, 0);
}
