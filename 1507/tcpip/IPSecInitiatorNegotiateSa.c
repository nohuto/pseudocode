/*
 * XREFs of IPSecInitiatorNegotiateSa @ 0x1C020562C
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C016F700 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C016F8A0 (IPSecInitiateTunnelKeying.c)
 *     IPSecRekeyInboundSa @ 0x1C0205888 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C0205B2C (IPSecRekeyOutboundSa.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     WfpConvertCorrelationIdToGuid @ 0x1C00B5090 (WfpConvertCorrelationIdToGuid.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C0154178 (WfpReportErrorIPSec.c)
 *     IPSecCheckExistingLarvalInboundSaFailover @ 0x1C01742A0 (IPSecCheckExistingLarvalInboundSaFailover.c)
 *     WfpTransferActivityGuid @ 0x1C018EA94 (WfpTransferActivityGuid.c)
 *     IPSecDeleteInboundSa @ 0x1C01FDACC (IPSecDeleteInboundSa.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x1C0202418 (IPSecCheckExistingLarvalInboundSa.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x1C0202E8C (IPSecTraceFilterFromIndexingInfo.c)
 *     IPSecNegotiateSa @ 0x1C0205798 (IPSecNegotiateSa.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C020912C (IPSecUpcallNotifySaNegotiation.c)
 */

__int64 __fastcall IPSecInitiatorNegotiateSa(_DWORD *a1, unsigned int a2, __int64 a3, const GUID *a4, _QWORD *a5)
{
  __int64 v5; // rbx
  int v10; // eax
  __int64 v12; // rdx
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  int v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  GUID v16; // [rsp+48h] [rbp-18h] BYREF

  v5 = 0LL;
  v14 = 0;
  v13 = 0LL;
  v15 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_cd1fcb0323d9fdcf86d50bc92a327c92_Traceguids);
  }
  IPSecTraceFilterFromIndexingInfo(a1);
  if ( (a1[19] & 0x20000) != 0 )
    v10 = IPSecCheckExistingLarvalInboundSaFailover((__int64)a1, (__int64)&v13);
  else
    v10 = IPSecCheckExistingLarvalInboundSa((__int64)a1, &v13);
  if ( !v10
    && ((a1[19] |= 1u,
         (v5 = IPSecNegotiateSa((_DWORD)a1, (unsigned int)&v14, (unsigned int)&v15, (_DWORD)a4, (__int64)&v13)) != 0)
     || (v5 = IPSecUpcallNotifySaNegotiation(v13, v12, a2, a3)) != 0) )
  {
    if ( v13 )
      IPSecDeleteInboundSa(&v13);
    WfpReportErrorIPSec(v5, "IPSecInitiatorNegotiateSa");
  }
  else
  {
    WfpConvertCorrelationIdToGuid(v13, &v16);
    WfpTransferActivityGuid(a4, &v16);
    if ( a5 )
      *a5 = v13;
  }
  return v5;
}
