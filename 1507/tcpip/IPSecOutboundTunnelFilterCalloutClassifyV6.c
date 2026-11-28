/*
 * XREFs of IPSecOutboundTunnelFilterCalloutClassifyV6 @ 0x1C01FAE60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     WfpTlShimMarshalOutTransportFields @ 0x1C013CB28 (WfpTlShimMarshalOutTransportFields.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C01FAA18 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 */

int *__fastcall IPSecOutboundTunnelFilterCalloutClassifyV6(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        int a6,
        int *a7)
{
  int v10; // [rsp+20h] [rbp-158h]
  __int16 v11; // [rsp+50h] [rbp-128h] BYREF
  int v12; // [rsp+54h] [rbp-124h]
  _BYTE *v13; // [rsp+58h] [rbp-120h]
  _BYTE v14[240]; // [rsp+60h] [rbp-118h] BYREF

  if ( !a1 )
  {
    WfpTlShimMarshalOutTransportFields(*(_QWORD *)(a2 + 8), (__int64)v14);
    v12 = 15;
    v11 = 18;
    a1 = (unsigned __int16 *)&v11;
    v13 = v14;
  }
  return IPSecOutboundTunnelFilterCalloutClassifyCommon(
           a1,
           a2,
           a3,
           a5,
           v10,
           0LL,
           0LL,
           (const char **)&off_1C019AF88,
           a7);
}
