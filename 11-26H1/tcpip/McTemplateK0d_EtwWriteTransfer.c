/*
 * XREFs of McTemplateK0d_EtwWriteTransfer @ 0x140155250
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x14009B110 (IppParseAncillaryDataForSourceAndInterface.c)
 *     UdpPortPoolReferenceFunction @ 0x1400CA690 (UdpPortPoolReferenceFunction.c)
 *     IpNlpFilterIndicationBySessionInformation @ 0x1400CAA40 (IpNlpFilterIndicationBySessionInformation.c)
 *     TcpipPowerResiliencyPhaseCallback @ 0x14011AE10 (TcpipPowerResiliencyPhaseCallback.c)
 *     IppValidateSettingsOnReconnectWorker @ 0x140125F20 (IppValidateSettingsOnReconnectWorker.c)
 *     TcpipPowerNsiSetPowerPolicy @ 0x14012FC50 (TcpipPowerNsiSetPowerPolicy.c)
 *     EQoSpProcessPolicyChange @ 0x1401516F0 (EQoSpProcessPolicyChange.c)
 *     TcpipEtwCallback @ 0x14015B270 (TcpipEtwCallback.c)
 *     UdpStartConfigModule @ 0x14016B540 (UdpStartConfigModule.c)
 *     UdpStartInetModule @ 0x14016BEB0 (UdpStartInetModule.c)
 *     UdpStartProviderModule @ 0x14016D430 (UdpStartProviderModule.c)
 *     UdpStartNetworkModule @ 0x14016DB80 (UdpStartNetworkModule.c)
 *     IpNlpFeatureFallbackCheck @ 0x140190F50 (IpNlpFeatureFallbackCheck.c)
 *     Ipv4pValidateRoutingHeaderForSend @ 0x1401A5970 (Ipv4pValidateRoutingHeaderForSend.c)
 *     Ipv6pValidateRoutingHeaderForSend @ 0x1401A9730 (Ipv6pValidateRoutingHeaderForSend.c)
 *     EQoSpProcessAppMarkingSettings @ 0x14025CE80 (EQoSpProcessAppMarkingSettings.c)
 *     EQoSpProcessTcpAutoTuningSettings @ 0x14025CF90 (EQoSpProcessTcpAutoTuningSettings.c)
 *     RssCreateAdapter @ 0x14026440C (RssCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x1402650BC (RssQueryPortRssInfo.c)
 *     DriverEntry @ 0x14028D1B8 (DriverEntry.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0d_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, int a4)
{
  _QWORD v5[4]; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+88h] [rbp+20h] BYREF

  v6 = a4;
  v5[3] = 4LL;
  v5[2] = &v6;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
}
