/*
 * XREFs of NtfsVolumeNameChangeWorker @ 0x1400E4B70
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFillVcbVolumeName @ 0x1401BEDF0 (NtfsFillVcbVolumeName.c)
 */

__int64 __fastcall NtfsVolumeNameChangeWorker(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 1;
  return NtfsFillVcbVolumeName(a1, *(_QWORD *)(a1 + 104), a3);
}
