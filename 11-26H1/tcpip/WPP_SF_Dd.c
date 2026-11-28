/*
 * XREFs of WPP_SF_Dd @ 0x1400AE43C
 * Callers:
 *     TcpInspectReceive @ 0x14000FDB0 (TcpInspectReceive.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1400109F0 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x14002D3B0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpDelayOrScheduleAck @ 0x14002E0D0 (TcpDelayOrScheduleAck.c)
 *     TcpScheduleFlushDelay @ 0x14002F800 (TcpScheduleFlushDelay.c)
 *     AleCacheConnectBypass @ 0x140041850 (AleCacheConnectBypass.c)
 *     AleCacheAcceptBypass @ 0x140041A60 (AleCacheAcceptBypass.c)
 *     TcpPeriodicTimeoutHandler @ 0x140046950 (TcpPeriodicTimeoutHandler.c)
 *     TcpStartTimerTcbInternal @ 0x140048360 (TcpStartTimerTcbInternal.c)
 *     TcpTcbAcceptDatagram @ 0x140048810 (TcpTcbAcceptDatagram.c)
 *     TcpInsertTcb @ 0x14004B220 (TcpInsertTcb.c)
 *     CheckOutboundBypass @ 0x1400ADC80 (CheckOutboundBypass.c)
 *     CheckInboundBypass @ 0x1400AE060 (CheckInboundBypass.c)
 *     TcpTryToEnterBHMode @ 0x1400E22FC (TcpTryToEnterBHMode.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1400E3390 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     FindPermittedPorts @ 0x1400EBF20 (FindPermittedPorts.c)
 *     TcpInitializeTimerTcb @ 0x1400F0230 (TcpInitializeTimerTcb.c)
 *     Ipv6pAddressInterface @ 0x140112F90 (Ipv6pAddressInterface.c)
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x140118B40 (IPSecNlClientTaskOffloadChangeIndication.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x140118E5C (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     Ipv6pGenerateLinkLayerSuffixAddress @ 0x140127E04 (Ipv6pGenerateLinkLayerSuffixAddress.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1401390C0 (CheckAcceptBypassOnListeningSocket.c)
 *     InetInspectSetBindEndpointInterface @ 0x140157250 (InetInspectSetBindEndpointInterface.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x140166ECC (TcpPartitionStartOrContinueMppEvaluation.c)
 *     UQoSAttachClient @ 0x140182510 (UQoSAttachClient.c)
 *     UQoSpValidateFilterConditions @ 0x14018361C (UQoSpValidateFilterConditions.c)
 *     EQoSAttachQoSProvider @ 0x140184A20 (EQoSAttachQoSProvider.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x14018B474 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1401A0B20 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1401A0EE0 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     FseSendRequestMessage @ 0x1401C101C (FseSendRequestMessage.c)
 *     IpsLbHandleInitialInterfaceNotification @ 0x1401C2524 (IpsLbHandleInitialInterfaceNotification.c)
 *     IpsLbHandleInterfaceAddition @ 0x1401C27C0 (IpsLbHandleInterfaceAddition.c)
 *     EQoSCreateSecurityDescriptor @ 0x14025B028 (EQoSCreateSecurityDescriptor.c)
 *     IPSecLogWfpValue @ 0x14026B9F8 (IPSecLogWfpValue.c)
 *     IPSecPlumbHw @ 0x140271A00 (IPSecPlumbHw.c)
 *     IPSecValidateRequestedOperations @ 0x140273898 (IPSecValidateRequestedOperations.c)
 *     IPSecDeleteSaOffload @ 0x1402752E4 (IPSecDeleteSaOffload.c)
 *     IPSecCompareKeyModuleBlobs @ 0x14027D640 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027E450 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecPlumbSa @ 0x1402836F0 (IPSecPlumbSa.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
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
