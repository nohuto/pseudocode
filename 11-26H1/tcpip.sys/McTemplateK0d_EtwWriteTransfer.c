/*
 * XREFs of McTemplateK0d_EtwWriteTransfer
 * Callers:
 *     DriverEntry
 *     EQoSpProcessAppMarkingSettings
 *     EQoSpProcessPolicyChange
 *     EQoSpProcessTcpAutoTuningSettings
 *     IpNlpFeatureFallbackCheck
 *     IpNlpFilterIndicationBySessionInformation
 *     IppParseAncillaryDataForSourceAndInterface
 *     IppValidateSettingsOnReconnectWorker
 *     Ipv4pValidateRoutingHeaderForSend
 *     Ipv6pValidateRoutingHeaderForSend
 *     RssCreateAdapter
 *     RssQueryPortRssInfo
 *     TcpipEtwCallback
 *     TcpipPowerNsiSetPowerPolicy
 *     TcpipPowerResiliencyPhaseCallback
 *     UdpPortPoolReferenceFunction
 *     UdpStartConfigModule
 *     UdpStartInetModule
 *     UdpStartNetworkModule
 *     UdpStartProviderModule
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0d_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, int a4)
{
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+30h] [rbp-38h] BYREF
  int *v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+48h] [rbp-20h]
  int v8; // [rsp+88h] [rbp+20h] BYREF

  v8 = a4;
  v7 = 4LL;
  v6 = &v8;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 2u, &v5);
}
