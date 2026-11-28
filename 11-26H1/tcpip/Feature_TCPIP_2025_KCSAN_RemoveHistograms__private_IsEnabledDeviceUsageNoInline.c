/*
 * XREFs of Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline @ 0x140150F60
 * Callers:
 *     TcpTraceConnectionEstablishment @ 0x1400BF68C (TcpTraceConnectionEstablishment.c)
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 *     TcpStopTcbModule @ 0x1401505A0 (TcpStopTcbModule.c)
 *     TcpHistogramIncrement @ 0x1401507A0 (TcpHistogramIncrement.c)
 *     TcpStartTcbModule @ 0x1401509C0 (TcpStartTcbModule.c)
 * Callees:
 *     Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledFallback @ 0x140150F9C (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledFallback.c)
 */

__int64 Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
    return Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
  else
    return Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledFallback(
             (unsigned int)Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState,
             3LL);
}
