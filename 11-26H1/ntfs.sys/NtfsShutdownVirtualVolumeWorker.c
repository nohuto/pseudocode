/*
 * XREFs of NtfsShutdownVirtualVolumeWorker
 * Callers:
 *     <none>
 * Callees:
 *     NtfsShutdownVolume
 */

void __fastcall NtfsShutdownVirtualVolumeWorker(unsigned int *a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 4) & 0x40000) != 0 )
  {
    NtfsShutdownVolume(a1, a2, 1);
  }
}
