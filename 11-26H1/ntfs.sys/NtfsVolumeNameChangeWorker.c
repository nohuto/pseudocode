/*
 * XREFs of NtfsVolumeNameChangeWorker
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFillVcbVolumeName
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsVolumeNameChangeWorker(__int64 a1)
{
  return NtfsFillVcbVolumeName(a1, *(_QWORD *)(a1 + 104), 1);
}
