/*
 * XREFs of MicrosoftTelemetryAssertTriggeredMsgKM @ 0x140156714
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14000C3A0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x140066D20 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1400BFF20 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpCreateSynTcb @ 0x1400F08F8 (TcpCreateSynTcb.c)
 *     WfpInsertModifiedIdCorrelationEntry @ 0x1400FEFE0 (WfpInsertModifiedIdCorrelationEntry.c)
 *     FlpSetDirectTcpPattern @ 0x1401069EC (FlpSetDirectTcpPattern.c)
 *     FlpEnableWakeupCapabilities @ 0x14012B140 (FlpEnableWakeupCapabilities.c)
 *     Ipv6pReassembleDatagram @ 0x14014C35C (Ipv6pReassembleDatagram.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x14016C2F0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1401A0B20 (IPSecNlClientTaskOffloadAddInterface.c)
 *     FlpAddL2UnicastWolPattern @ 0x1401AAD84 (FlpAddL2UnicastWolPattern.c)
 *     RssCreateAdapter @ 0x14026440C (RssCreateAdapter.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x14013221C (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

void __fastcall MicrosoftTelemetryAssertTriggeredMsgKM(__int64 a1)
{
  unsigned __int64 retaddr; // [rsp+38h] [rbp+0h]

  MicrosoftTelemetryAssertTriggeredWorker(retaddr, 0, 0LL, 0xFFFFFFFF, 0xFFFFFFFF, a1);
}
