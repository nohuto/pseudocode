/*
 * XREFs of IdpProcessQueryStatsIoctl @ 0x140286424
 * Callers:
 *     IdpDispatchIoctl @ 0x140286010 (IdpDispatchIoctl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     IdpQosUpdateStatistics @ 0x1401A2018 (IdpQosUpdateStatistics.c)
 */

__int64 __fastcall IdpProcessQueryStatsIoctl(__int128 *a1, unsigned int a2, _DWORD *a3)
{
  __int64 updated; // rbx
  __int128 v7; // xmm0

  if ( a2 >= 0x90 )
  {
    updated = IdpQosUpdateStatistics();
    if ( !updated )
    {
      v7 = gIdpStats;
      *a3 = 144;
      *a1 = v7;
      a1[1] = xmmword_1402325B0;
      a1[2] = xmmword_1402325C0;
      a1[3] = xmmword_1402325D0;
      a1[4] = xmmword_1402325E0;
      a1[5] = xmmword_1402325F0;
      a1[6] = xmmword_140232600;
      a1[7] = xmmword_140232610;
      a1[8] = xmmword_140232620;
      return updated;
    }
  }
  else
  {
    updated = WfpReportSysErrorAsNtStatus((__int64)a1, (int)"IdpProcessQueryStatsIoctl", -1073741811);
  }
  if ( updated )
    WfpReportError(updated, "IdpProcessQueryStatsIoctl");
  return updated;
}
