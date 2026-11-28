/*
 * XREFs of IPSecFireDiagEvent @ 0x1C0173494
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0007020 (IpSecTlPacketsInProcessing.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0007360 (WfpProcessInTransportStackIndication.c)
 *     IpSecTlPacketsOutProcessing @ 0x1C000C410 (IpSecTlPacketsOutProcessing.c)
 *     Ipv4pReceiveFragment @ 0x1C00A7BE0 (Ipv4pReceiveFragment.c)
 *     IPsecVerifyFragment @ 0x1C016FF18 (IPsecVerifyFragment.c)
 *     IPSecFireExternalDiagEvent @ 0x1C01735BC (IPSecFireExternalDiagEvent.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C0173AA4 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C0173CC0 (IpSecEspDecryptInbound.c)
 *     IpSecEspInitInbound @ 0x1C0173E10 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C0174070 (IpSecAhInitInbound.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C01F6870 (IPSecProcessAsyncPendComplete.c)
 *     IpSecGetSessionInformation @ 0x1C01F82E8 (IpSecGetSessionInformation.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C01F9380 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C01F970C (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C01F9B84 (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C01FA61C (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C01FAA18 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IpSecEspAuthInbound @ 0x1C0200C6C (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C0200D20 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0200F18 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C02010A0 (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C0201510 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C020164C (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C020170C (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C0201994 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C0201B30 (IpSecAhCompleteOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C0201CB4 (IpSecAhInitOutbound.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C0203188 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IPsecCopy5TupleToEventHeader @ 0x1C0173690 (IPsecCopy5TupleToEventHeader.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C0173734 (IPsecCopyInFixedValuesTo5Tuple.c)
 */

__int64 __fastcall IPSecFireDiagEvent(
        _DWORD *a1,
        _WORD *a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        __int64 a7)
{
  __int64 result; // rax
  _DWORD v12[16]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v13[16]; // [rsp+60h] [rbp-A0h] BYREF
  int v14; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 v15; // [rsp+E4h] [rbp-1Ch]
  __int128 v16; // [rsp+ECh] [rbp-14h]
  int v17; // [rsp+FCh] [rbp-4h]

  memset(v13, 0, 120);
  v14 = 0;
  memset(v12, 0, sizeof(v12));
  v15 = 0LL;
  v16 = 0uLL;
  v17 = 0;
  if ( a4 == 1 )
    _InterlockedIncrement(&dword_1C01C2AC4);
  result = FwpmEventProviderIsNetEventTypeEnabled0(gIPsecEventDiagHandle, 4LL);
  if ( (_DWORD)result )
  {
    if ( a2 )
    {
      a1 = v12;
      IPsecCopyInFixedValuesTo5Tuple(a2, v12);
    }
    IPsecCopy5TupleToEventHeader(a1, a4, v13);
    LODWORD(v13[13]) = 4;
    v13[14] = &v14;
    v14 = a6;
    v15 = __PAIR64__(a5, a4);
    *(_QWORD *)((char *)&v16 + 4) = a3;
    if ( a2 )
      WORD6(v16) = *a2;
    return FwpmEventProviderFireNetEvent0(gIPsecEventDiagHandle, v13, a7, 0LL);
  }
  return result;
}
