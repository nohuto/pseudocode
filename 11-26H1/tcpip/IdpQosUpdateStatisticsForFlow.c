/*
 * XREFs of IdpQosUpdateStatisticsForFlow @ 0x1401A20EC
 * Callers:
 *     IdpQosUpdateStatistics @ 0x1401A2018 (IdpQosUpdateStatistics.c)
 *     IdpQosDeleteFlow @ 0x140287028 (IdpQosDeleteFlow.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     IdpStatsUpdateTotalInboundRatelimitDiscardedPkts @ 0x1401A1940 (IdpStatsUpdateTotalInboundRatelimitDiscardedPkts.c)
 *     IdpQosIsPerIPFlow @ 0x140287240 (IdpQosIsPerIPFlow.c)
 */

__int64 __fastcall IdpQosUpdateStatisticsForFlow(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rcx
  int StatsForQoSFlow; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r8
  int IsPerIPFlow; // eax
  unsigned __int64 v10; // r8
  unsigned int v12; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( *(_DWORD *)(a1 + 228) )
  {
    v3 = *(_QWORD *)(a1 + 216);
    v12 = 0;
    StatsForQoSFlow = NetioGetStatsForQoSFlow(v3, &v12);
    if ( StatsForQoSFlow )
    {
      v7 = WfpReportSysErrorAsNtStatus(v6, (int)"NetioGetStatsForQoSFlow", StatsForQoSFlow);
      v1 = v7;
      if ( v7 )
      {
        WfpReportError(v7, "IdpQosGetPktDropsForPacerHandle");
        WfpReportError(v1, "IdpQosUpdateStatisticsForFlow");
        return v1;
      }
    }
    else
    {
      v7 = v12;
    }
    v8 = v7 - *(_QWORD *)(a1 + 256);
    *(_QWORD *)(a1 + 256) = v7;
    IsPerIPFlow = IdpQosIsPerIPFlow(a1 + 224, v5, v8);
    IdpStatsUpdateTotalInboundRatelimitDiscardedPkts(*(_DWORD *)(a1 + 232), IsPerIPFlow, v10);
  }
  return v1;
}
