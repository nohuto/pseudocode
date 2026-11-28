/*
 * XREFs of NtfsShutdownVolumeWorker @ 0x1C01A7C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NtfsShutdownVolumeWorker(unsigned int *a1, __int64 a2)
{
  NtfsShutdownVolume(a1, a2, 1);
}
