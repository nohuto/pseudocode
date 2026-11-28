/*
 * XREFs of IPSecAuditEvent @ 0x140136CA8
 * Callers:
 *     IpSecEspInitInbound @ 0x140026BB0 (IpSecEspInitInbound.c)
 *     IpSecTlPacketsInProcessing @ 0x1400D6F80 (IpSecTlPacketsInProcessing.c)
 *     IPsecInboundPktBailOutIfNotEnabled @ 0x140116C24 (IPsecInboundPktBailOutIfNotEnabled.c)
 *     IPSecSignalReplayCheckFailure @ 0x140269620 (IPSecSignalReplayCheckFailure.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x14026B500 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x14026C030 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 *     IPSecLookupSaInbound @ 0x1402779F8 (IPSecLookupSaInbound.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x14027C910 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x14027CA40 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPsecHandleAuthFailureInbound @ 0x140282F1C (IPsecHandleAuthFailureInbound.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IPSecAuditEvent(_DWORD *a1, int a2, ULONG a3)
{
  KIRQL v5; // bl
  char v6; // bp
  _SE_ADT_PARAMETER_ARRAY *v7; // rdi
  __int128 v8; // xmm0
  int v9; // [rsp+30h] [rbp-E8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-E0h] BYREF
  _QWORD Data[16]; // [rsp+50h] [rbp-C8h] BYREF

  v9 = a2;
  DestinationString = 0LL;
  memset(Data, 0, sizeof(Data));
  if ( KeGetCurrentIrql() >= 2u )
  {
    v5 = 0;
    v6 = 0;
  }
  else
  {
    v5 = KfRaiseIrql(2u);
    v6 = 1;
  }
  v7 = *(_SE_ADT_PARAMETER_ARRAY **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext + 8);
  memset(v7, 0, sizeof(_SE_ADT_PARAMETER_ARRAY));
  RtlInitUnicodeString(&DestinationString, L"IPsec");
  v7->AuditId = a3;
  v7->Type = 16;
  v7->CategoryId = 1;
  if ( *a1 == 4 )
  {
    HIDWORD(Data[0]) = _byteswap_ulong(a1[1]);
    LOWORD(Data[0]) = 2;
  }
  else
  {
    v8 = *(_OWORD *)(a1 + 1);
    LOWORD(Data[0]) = 23;
    *(_OWORD *)&Data[1] = v8;
  }
  SeSetAuditParameter(v7, SeAdtParmTypeSockAddrNoPort, 0, Data);
  SeSetAuditParameter(v7, SeAdtParmTypeHexUlong, 1u, &v9);
  v7->ParameterCount = 2;
  SeReportSecurityEventWithSubCategory(0, &DestinationString, 0LL, v7, 0x67u);
  if ( v6 )
    KeLowerIrql(v5);
}
