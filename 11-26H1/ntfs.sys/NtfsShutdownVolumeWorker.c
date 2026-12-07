/*
 * XREFs of NtfsShutdownVolumeWorker
 * Callers:
 *     <none>
 * Callees:
 *     NtfsShutdownVolume
 */

void __fastcall NtfsShutdownVolumeWorker(unsigned int *a1, __int64 a2)
{
  NtfsShutdownVolume(a1, a2, 1);
}
