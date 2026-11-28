/*
 * XREFs of NtfsVolumeNameChangeWorker @ 0x1C01905D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFillVcbVolumeName @ 0x1C01098D0 (NtfsFillVcbVolumeName.c)
 */

__int64 __fastcall NtfsVolumeNameChangeWorker(__int64 a1)
{
  return NtfsFillVcbVolumeName(a1, *(_QWORD *)(a1 + 64), 1);
}
