/*
 * XREFs of IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x14027FB00
 * Callers:
 *     <none>
 * Callees:
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x14010FEC4 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     WfpTlShimMarshalOutTransportFields @ 0x140119E28 (WfpTlShimMarshalOutTransportFields.c)
 *     IPSecGetSecurityRealmIdFromInFixedValues @ 0x14011EDEC (IPSecGetSecurityRealmIdFromInFixedValues.c)
 *     WPP_SF_q @ 0x14015423C (WPP_SF_q.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecLogWfpIncomingValues @ 0x14026B9A0 (IPSecLogWfpIncomingValues.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x14027FD98 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 */

PDEVICE_OBJECT __fastcall IPSecOutboundTransportFilterCalloutClassifyV6(
        __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6,
        _DWORD *a7)
{
  int SecurityRealmIdFromInFixedValues; // eax
  PDEVICE_OBJECT result; // rax
  PDEVICE_OBJECT v12; // rcx
  void *v13; // [rsp+30h] [rbp-D0h]
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v15; // [rsp+48h] [rbp-B8h]
  int v16[16]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v17[256]; // [rsp+90h] [rbp-70h] BYREF

  memset(v16, 0, sizeof(v16));
  v14 = 0LL;
  LODWORD(v15) = 0;
  WORD2(v15) = 0;
  if ( !a1 )
  {
    WfpTlShimMarshalOutTransportFields(*(_QWORD *)(a2 + 8), (__int64)v17);
    HIDWORD(v14) = 16;
    LOWORD(v14) = 18;
    a1 = (__int16 *)&v14;
    v15 = v17;
  }
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v16);
  SecurityRealmIdFromInFixedValues = IPSecGetSecurityRealmIdFromInFixedValues(a1);
  result = (PDEVICE_OBJECT)IPSecOutboundTransportFilterCalloutClassifyCommon(
                             (int)v16,
                             SecurityRealmIdFromInFixedValues,
                             a3,
                             *a5,
                             (__int64)a5,
                             a2,
                             v13,
                             (__int64)a7);
  if ( *a7 == 4097 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_06960f0248a83bd2298ed40b0258c13c_Traceguids, a3);
    }
    return IPSecLogWfpIncomingValues((__int64)v12, (__int64)a1);
  }
  return result;
}
