/*
 * XREFs of NtfsGetTrueSectorsPerCluster @ 0x140035AE4
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsPerformVerifyOperation @ 0x140261568 (NtfsPerformVerifyOperation.c)
 *     NtfsIsBootSectorNtfs @ 0x140299FF0 (NtfsIsBootSectorNtfs.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetTrueSectorsPerCluster(unsigned __int8 a1)
{
  if ( a1 > 0x80u )
    return (unsigned int)(1 << -a1);
  else
    return a1;
}
