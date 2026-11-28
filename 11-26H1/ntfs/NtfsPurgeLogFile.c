/*
 * XREFs of NtfsPurgeLogFile @ 0x14003B624
 * Callers:
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsPurgeCacheSection @ 0x14017AC08 (NtfsPurgeCacheSection.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 */

__int64 __fastcall NtfsPurgeLogFile(__int64 a1, void *a2)
{
  if ( (*(_DWORD *)(a1 + 4) & 0x8000823) == 1 && *(_QWORD *)(a1 + 232) )
    NtfsCheckpointVolume(a2, 0, 0, NtfsLarge0.QuadPart);
  return NtfsPurgeCacheSection(a2, *(_QWORD *)(*(_QWORD *)(a1 + 216) + 24LL), 0LL, 0LL, 0);
}
