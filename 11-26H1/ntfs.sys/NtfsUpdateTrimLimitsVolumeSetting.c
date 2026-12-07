/*
 * XREFs of NtfsUpdateTrimLimitsVolumeSetting
 * Callers:
 *     <none>
 * Callees:
 *     NtfsComputeTrimLimitsForVolume
 *     NtfsPurgeFileRecordCache
 */

__int64 __fastcall NtfsUpdateTrimLimitsVolumeSetting(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 4) & 0x8000821) == 1 )
  {
    NtfsComputeTrimLimitsForVolume(a2);
  }
  return NtfsPurgeFileRecordCache(a1);
}
