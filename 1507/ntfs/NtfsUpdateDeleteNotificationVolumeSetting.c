/*
 * XREFs of NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C018FBB0
 * Callers:
 *     NtfsCommonVolumeOpen @ 0x1C00F0C6C (NtfsCommonVolumeOpen.c)
 *     NtfsDismountVolume @ 0x1C017A384 (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x1C017D5A8 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C017DB98 (NtfsLockVolumeInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpdateDeleteNotificationVolumeSetting(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 4) & 0x8000821) == 1 )
    *(_BYTE *)(a2 + 5569) = (dword_1C0070F70 & 0x80000) != 0;
  return NtfsPurgeFileRecordCache(a1);
}
