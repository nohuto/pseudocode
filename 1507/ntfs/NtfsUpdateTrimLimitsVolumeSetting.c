/*
 * XREFs of NtfsUpdateTrimLimitsVolumeSetting @ 0x1C018FC60
 * Callers:
 *     <none>
 * Callees:
 *     NtfsComputeTrimLimitsForVolume @ 0x1C012E388 (NtfsComputeTrimLimitsForVolume.c)
 */

__int64 __fastcall NtfsUpdateTrimLimitsVolumeSetting(__int64 a1, _DWORD *a2)
{
  if ( (a2[1] & 0x8000821) == 1 )
    NtfsComputeTrimLimitsForVolume(a2);
  return NtfsPurgeFileRecordCache(a1);
}
