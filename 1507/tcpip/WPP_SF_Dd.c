/*
 * XREFs of WPP_SF_Dd @ 0x1C014DE64
 * Callers:
 *     CTcpQueryTimeStamp @ 0x1C0001218 (CTcpQueryTimeStamp.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C0006700 (Icmpv6ReceiveDatagrams.c)
 *     TcpPreValidatedReceive @ 0x1C0013080 (TcpPreValidatedReceive.c)
 *     TcpTcbFastDatagram @ 0x1C00147C0 (TcpTcbFastDatagram.c)
 *     TcpDeliverInput @ 0x1C0018F90 (TcpDeliverInput.c)
 *     TcpTcbSend @ 0x1C001AD00 (TcpTcbSend.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C001E94C (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     TcpInsertTcb @ 0x1C00207D0 (TcpInsertTcb.c)
 *     WfpAleAuthorizeAccept @ 0x1C0023B20 (WfpAleAuthorizeAccept.c)
 *     CheckConnectBypass @ 0x1C002D930 (CheckConnectBypass.c)
 *     FindPermittedPorts @ 0x1C0035B64 (FindPermittedPorts.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0036C38 (Ipv6pHandleRouterAdvertisement.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C003E4B0 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpRetransmitTcbSend @ 0x1C003F2D8 (TcpRetransmitTcbSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C00411B0 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C00427C0 (TcpProcessExpiredTcbTimers.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     IpNlpSetSessionInfo @ 0x1C0049900 (IpNlpSetSessionInfo.c)
 *     IppSendControl @ 0x1C0053378 (IppSendControl.c)
 *     Ipv4pValidateNetBuffer @ 0x1C0060770 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pValidateNetBuffer @ 0x1C00659A0 (Ipv6pValidateNetBuffer.c)
 *     TcpTryToEnterBHMode @ 0x1C0070E14 (TcpTryToEnterBHMode.c)
 *     FlpParsePacket @ 0x1C0073DB0 (FlpParsePacket.c)
 *     FlpSendPacketsHelper @ 0x1C0073F80 (FlpSendPacketsHelper.c)
 *     IppSetMulticastDiscoveryVersion @ 0x1C007A4AC (IppSetMulticastDiscoveryVersion.c)
 *     Ipv4pAddressInterface @ 0x1C0081890 (Ipv4pAddressInterface.c)
 *     Ipv6pAddressInterface @ 0x1C0081D00 (Ipv6pAddressInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C0090BF4 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0090EA0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C0091160 (IPSecNlClientTaskOffloadChangeIndication.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C0091F30 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     FlpSerializedNdisResetFiltersWorker @ 0x1C00951F0 (FlpSerializedNdisResetFiltersWorker.c)
 *     FlpEnableWakeup @ 0x1C00952E0 (FlpEnableWakeup.c)
 *     FlpSetDirectWolPattern @ 0x1C009548C (FlpSetDirectWolPattern.c)
 *     FlpSetIpAddress @ 0x1C0095CC8 (FlpSetIpAddress.c)
 *     FltpInitializeInterface @ 0x1C0096230 (FltpInitializeInterface.c)
 *     FlStatus @ 0x1C0096420 (FlStatus.c)
 *     FlpSetAddressListWithNdis @ 0x1C00972E4 (FlpSetAddressListWithNdis.c)
 *     FlpOpenAdapterComplete @ 0x1C009745C (FlpOpenAdapterComplete.c)
 *     FlPnpEvent @ 0x1C00976C0 (FlPnpEvent.c)
 *     FlpRestartPnpEvent @ 0x1C0097954 (FlpRestartPnpEvent.c)
 *     FlpAddInterface @ 0x1C0098068 (FlpAddInterface.c)
 *     FlpAddInterfaceComplete @ 0x1C0098178 (FlpAddInterfaceComplete.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C009904C (FlpFlushQueuedPmRemoveOids.c)
 *     EQoSAttachQoSProvider @ 0x1C00A5BC0 (EQoSAttachQoSProvider.c)
 *     FltpUninitializeInterface @ 0x1C00A7B20 (FltpUninitializeInterface.c)
 *     Ipv4pReceiveFragment @ 0x1C00A7BE0 (Ipv4pReceiveFragment.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00AB5E0 (Ipv4pReassemblyTimeout.c)
 *     Icmpv4pHandleError @ 0x1C00AE038 (Icmpv4pHandleError.c)
 *     Icmpv6pHandleError @ 0x1C00AE2A4 (Icmpv6pHandleError.c)
 *     UQoSpValidateFilterConditions @ 0x1C00AFF14 (UQoSpValidateFilterConditions.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C00B0AE0 (CheckAcceptBypassOnListeningSocket.c)
 *     UQoSAttachClient @ 0x1C00B2AD0 (UQoSAttachClient.c)
 *     InetInspectSetBindEndpointInterface @ 0x1C011838C (InetInspectSetBindEndpointInterface.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C0126418 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C015BC30 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     Ipv6pReceiveFragment @ 0x1C017D178 (Ipv6pReceiveFragment.c)
 *     FlpSerializedNdisSetPacketFilterWorker @ 0x1C0183390 (FlpSerializedNdisSetPacketFilterWorker.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C01835C0 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 *     FlpSetDirectTcpPattern @ 0x1C018376C (FlpSetDirectTcpPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C0183B7C (FlpSetLocalPortWakePattern.c)
 *     EQoSCreateSecurityDescriptor @ 0x1C01E557C (EQoSCreateSecurityDescriptor.c)
 *     IPSecLogWfpValue @ 0x1C01FA284 (IPSecLogWfpValue.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C0205EA4 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecDeleteSaOffload @ 0x1C0207708 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C0207B50 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C0207DA4 (IPSecPlumbSa.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C020AF08 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C020B5BC (IPSecProcessNdisReceiveOffloadInfoV2.c)
 *     IPSecValidateRequestedOperations @ 0x1C020B948 (IPSecValidateRequestedOperations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_Dd(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int *, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           &v5,
           4LL,
           (__int64 *)va,
           4LL,
           0LL);
}
