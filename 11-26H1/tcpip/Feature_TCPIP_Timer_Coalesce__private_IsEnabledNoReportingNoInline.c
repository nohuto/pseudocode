/*
 * XREFs of Feature_TCPIP_Timer_Coalesce__private_IsEnabledNoReportingNoInline @ 0x140166230
 * Callers:
 *     TcpTimerReschedule @ 0x14002FB80 (TcpTimerReschedule.c)
 *     TcpInitializeTimer @ 0x140166268 (TcpInitializeTimer.c)
 *     TcpStartTimerModule @ 0x1401663F0 (TcpStartTimerModule.c)
 * Callees:
 *     Feature_TCPIP_Timer_Coalesce__private_IsEnabledFallback @ 0x140166214 (Feature_TCPIP_Timer_Coalesce__private_IsEnabledFallback.c)
 */

__int64 Feature_TCPIP_Timer_Coalesce__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_TCPIP_Timer_Coalesce__private_featureState & 2) != 0 )
    return Feature_TCPIP_Timer_Coalesce__private_featureState & 1;
  else
    return Feature_TCPIP_Timer_Coalesce__private_IsEnabledFallback(
             (unsigned int)Feature_TCPIP_Timer_Coalesce__private_featureState,
             0);
}
