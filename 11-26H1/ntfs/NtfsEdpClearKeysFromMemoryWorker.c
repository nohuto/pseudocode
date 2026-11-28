/*
 * XREFs of NtfsEdpClearKeysFromMemoryWorker @ 0x1400E0FE0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFspCloseInternal @ 0x1401665A0 (NtfsFspCloseInternal.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 */

__int64 __fastcall NtfsEdpClearKeysFromMemoryWorker(int a1, int a2)
{
  int v3; // r8d

  NtfsFlushVolume(a1);
  LOBYTE(v3) = 1;
  return NtfsFspCloseInternal(0, a2, v3, 0, 1);
}
