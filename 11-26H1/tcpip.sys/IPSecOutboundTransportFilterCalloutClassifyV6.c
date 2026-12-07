/*
 * XREFs of IPSecOutboundTransportFilterCalloutClassifyV6
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IPsecCopyInFixedValuesTo5Tuple
 *     IPSecGetSecurityRealmIdFromInFixedValues
 *     IPSecLogWfpIncomingValues
 *     IPSecOutboundTransportFilterCalloutClassifyCommon
 *     memset
 *     WfpTlShimMarshalOutTransportFields
 *     WPP_SF_q
 */

int *__fastcall IPSecOutboundTransportFilterCalloutClassifyV6(
        __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        int *a7)
{
  __int64 SecurityRealmIdFromInFixedValues; // rax
  int *result; // rax
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  char *v13; // [rsp+30h] [rbp-D0h]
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
  result = IPSecOutboundTransportFilterCalloutClassifyCommon(
             v16,
             SecurityRealmIdFromInFixedValues,
             a3,
             *a5,
             (__int64)a5,
             a2,
             v13,
             a7);
  if ( *a7 == 4097 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_06960f0248a83bd2298ed40b0258c13c_Traceguids, a3);
    }
    return (int *)IPSecLogWfpIncomingValues((__int64)v12, (__int64)a1);
  }
  return result;
}
