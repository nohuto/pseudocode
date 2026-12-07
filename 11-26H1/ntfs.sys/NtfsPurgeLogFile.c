/*
 * XREFs of NtfsPurgeLogFile
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsFlushVolume
 * Callees:
 *     NtfsCheckpointVolume
 *     NtfsPurgeCacheSection
 */

BOOLEAN __fastcall NtfsPurgeLogFile(__int64 a1, unsigned int *a2)
{
  if ( (*(_DWORD *)(a1 + 4) & 0x8000823) == 1 && *(_QWORD *)(a1 + 232) )
  {
    NtfsCheckpointVolume(a2, a1, (*(_DWORD *)(a1 + 572) & 0x12) != 0, 1, 0, 0, NtfsLarge0.QuadPart);
  }
  return NtfsPurgeCacheSection((__int64)a2, *(__int64 **)(*(_QWORD *)(a1 + 216) + 24LL), 0LL, 0, 0);
}
