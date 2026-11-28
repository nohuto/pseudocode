/*
 * XREFs of NtfsUpdateTrimLimitsVolumeSetting @ 0x1400E3C50
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsComputeTrimLimitsForVolume @ 0x14028A31C (NtfsComputeTrimLimitsForVolume.c)
 */

__int64 __fastcall NtfsUpdateTrimLimitsVolumeSetting(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 4) & 0x8000821) == 1 )
    NtfsComputeTrimLimitsForVolume(a2);
  return NtfsPurgeFileRecordCache(a1);
}
