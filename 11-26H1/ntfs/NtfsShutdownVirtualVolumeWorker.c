/*
 * XREFs of NtfsShutdownVirtualVolumeWorker @ 0x1400F41C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsShutdownVolume @ 0x14022D14C (NtfsShutdownVolume.c)
 */

__int64 __fastcall NtfsShutdownVirtualVolumeWorker(void *a1, __int64 a2)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a2 + 4) & 0x40000) != 0 )
    return NtfsShutdownVolume(a1);
  return result;
}
