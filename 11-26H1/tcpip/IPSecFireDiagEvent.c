/*
 * XREFs of IPSecFireDiagEvent @ 0x1400280C8
 * Callers:
 *     IpSecEspInitInbound @ 0x140026BB0 (IpSecEspInitInbound.c)
 *     IpSecEspAuthCompleteInbound @ 0x1400270F0 (IpSecEspAuthCompleteInbound.c)
 *     IpSecTlPacketsOutProcessing @ 0x14007D7F0 (IpSecTlPacketsOutProcessing.c)
 *     IpSecTlPacketsInProcessing @ 0x1400D6F80 (IpSecTlPacketsInProcessing.c)
 *     IpSecEspDecryptInbound @ 0x14010D730 (IpSecEspDecryptInbound.c)
 *     IPsecVerifyFragment @ 0x1401475A0 (IPsecVerifyFragment.c)
 *     IPSecFireExternalDiagEvent @ 0x14019D240 (IPSecFireExternalDiagEvent.c)
 *     IpSecAhInitInbound @ 0x14019D518 (IpSecAhInitInbound.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x14026B500 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecAhProcessDataInbound @ 0x14026D1A0 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x14026D250 (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x14026D4E4 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x14026D690 (IpSecAhCompleteOutbound.c)
 *     IpSecAhInitOutbound @ 0x14026D81C (IpSecAhInitOutbound.c)
 *     IPSecNlSendTunnelDatagram @ 0x14026E6DC (IPSecNlSendTunnelDatagram.c)
 *     IpSecEspCompleteOutbound @ 0x140276338 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x140276DC0 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecGetSessionInformation @ 0x140277DD0 (IpSecGetSessionInformation.c)
 *     IpSecEspInitOutbound @ 0x140279FA0 (IpSecEspInitOutbound.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x14027C468 (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x14027CB70 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IpSecEspProcessOutbound @ 0x14027DF90 (IpSecEspProcessOutbound.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x14027FD98 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IpSecEspAuthInbound @ 0x140280028 (IpSecEspAuthInbound.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1402802B4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecProcessAsyncPendComplete @ 0x1402827C0 (IPSecProcessAsyncPendComplete.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x140282D74 (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x14010FEC4 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     IPsecCopy5TupleToEventHeader @ 0x140153A24 (IPsecCopy5TupleToEventHeader.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IPSecFireDiagEvent(
        _BYTE *a1,
        _WORD *a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        __int64 a7)
{
  __int64 result; // rax
  _BYTE v12[64]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v13[30]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v14; // [rsp+150h] [rbp+50h] BYREF
  __int128 v15; // [rsp+160h] [rbp+60h]

  memset(v13, 0, sizeof(v13));
  v14 = 0LL;
  v15 = 0LL;
  memset(v12, 0, sizeof(v12));
  if ( a4 == 1 )
    _InterlockedIncrement((_DWORD *)&xmmword_1402328A0 + 1);
  result = FwpmEventProviderIsNetEventTypeEnabled0(gIPsecEventDiagHandle, 4LL, 0LL);
  if ( (_DWORD)result )
  {
    if ( a2 )
    {
      a1 = v12;
      IPsecCopyInFixedValuesTo5Tuple(a2, v12);
    }
    IPsecCopy5TupleToEventHeader(a1, a4, v13);
    LODWORD(v13[17]) = 4;
    v13[18] = &v14;
    LODWORD(v14) = a6;
    *(_QWORD *)((char *)&v14 + 4) = __PAIR64__(a5, a4);
    *(_QWORD *)&v15 = a3;
    if ( a2 )
      WORD4(v15) = *a2;
    return FwpmEventProviderFireNetEvent0(gIPsecEventDiagHandle, v13, a7, 0LL);
  }
  return result;
}
