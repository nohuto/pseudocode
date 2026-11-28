/*
 * XREFs of ShouldLogAggregateRodTelemetry @ 0x14010AA44
 * Callers:
 *     TcpTraceConnectionSummary @ 0x1401099C0 (TcpTraceConnectionSummary.c)
 * Callees:
 *     <none>
 */

char __fastcall ShouldLogAggregateRodTelemetry(__int64 a1, __int64 a2)
{
  __int16 v2; // cx

  v2 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL);
  if ( v2 == 2 )
    return !TcpGlobalRodIPV4LogSystemTime || a2 - TcpGlobalRodIPV4LogSystemTime > 864000000000LL;
  if ( v2 != 23 )
    return 0;
  if ( !TcpGlobalRodIPV6LogSystemTime )
    return 1;
  return a2 - TcpGlobalRodIPV6LogSystemTime > 864000000000LL;
}
