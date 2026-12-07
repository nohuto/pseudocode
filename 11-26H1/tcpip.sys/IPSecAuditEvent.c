/*
 * XREFs of IPSecAuditEvent
 * Callers:
 *     IpSecEspInitInbound
 *     IPsecHandleAuthFailureInbound
 *     IPSecInboundAcceptAuthorizeCalloutClassify
 *     IPsecInboundPktBailOutIfNotEnabled
 *     IPSecInboundTransportFilterCalloutClassifyV4
 *     IPSecInboundTransportFilterCalloutClassifyV6
 *     IPSecLookupSaInbound
 *     IPSecSignalReplayCheckFailure
 *     IpSecTlPacketsInProcessing
 *     IPSecTraceAndAuditInboundTunnelFilterDrop
 * Callees:
 *     __security_check_cookie
 *     memset
 */

void __fastcall IPSecAuditEvent(_DWORD *a1, int a2, ULONG a3)
{
  KIRQL v5; // bl
  char v6; // bp
  _SE_ADT_PARAMETER_ARRAY *v7; // rdi
  __int128 v8; // xmm0
  int v9; // [rsp+30h] [rbp-E8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-E0h] BYREF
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
  {
    KeLowerIrql(v5);
  }
}
