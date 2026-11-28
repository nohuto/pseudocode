/*
 * XREFs of IPSecInitiatorNegotiateSa @ 0x140279454
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x14012BF30 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1401996C8 (IPSecInitiateTunnelKeying.c)
 *     IPSecRekeyInboundSa @ 0x14027BB2C (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x14027BE4C (IPSecRekeyOutboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecCheckExistingLarvalInboundSaFailover @ 0x14012D8C0 (IPSecCheckExistingLarvalInboundSaFailover.c)
 *     WfpTransferActivityGuid @ 0x140131F64 (WfpTransferActivityGuid.c)
 *     WfpConvertCorrelationIdToGuid @ 0x1401331A8 (WfpConvertCorrelationIdToGuid.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x140272814 (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecDeleteInboundSa @ 0x140274D7C (IPSecDeleteInboundSa.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x140275E5C (IPSecCheckExistingLarvalInboundSa.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x140277D2C (IPSecTraceFilterFromIndexingInfo.c)
 *     IPSecNegotiateSa @ 0x1402795E0 (IPSecNegotiateSa.c)
 */

__int64 __fastcall IPSecInitiatorNegotiateSa(_DWORD *a1, int a2, _OWORD *a3, const GUID *a4, _QWORD *a5)
{
  __int64 v5; // rbx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  int v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  GUID v16; // [rsp+48h] [rbp-18h] BYREF

  v5 = 0LL;
  v14 = 0;
  v13 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_495aabd996df345e9cb038a010902132_Traceguids);
  }
  IPSecTraceFilterFromIndexingInfo(a1);
  if ( (a1[19] & 0x20000) != 0 )
    v10 = IPSecCheckExistingLarvalInboundSaFailover((__int64)a1, (__int64)&v13);
  else
    v10 = IPSecCheckExistingLarvalInboundSa((__int64)a1, &v13);
  if ( !v10
    && ((a1[19] |= 1u,
         (v5 = IPSecNegotiateSa((_DWORD)a1, (unsigned int)&v14, (unsigned int)&v15, (_DWORD)a4, (__int64)&v13)) != 0)
     || (v5 = IPSecUpcallNotifySaNegotiation(v13, v11, a2, a3)) != 0) )
  {
    if ( v13 )
      IPSecDeleteInboundSa(&v13);
    WfpReportErrorIPSec(v5, (int)"IPSecInitiatorNegotiateSa", 307);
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
