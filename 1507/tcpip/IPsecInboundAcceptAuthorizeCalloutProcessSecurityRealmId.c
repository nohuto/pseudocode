/*
 * XREFs of IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C01721C4
 * Callers:
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C01F9380 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IPSecAreBlobsEqual @ 0x1C0171C9C (IPSecAreBlobsEqual.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C017208C (IPSecSetAleIPSecInboundSecurityState.c)
 *     WPP_SF_SSD @ 0x1C0172364 (WPP_SF_SSD.c)
 *     WfpBytesToString @ 0x1C018EB38 (WfpBytesToString.c)
 *     IPSecGetSaFromInboundContext @ 0x1C0203EF8 (IPSecGetSaFromInboundContext.c)
 *     IPSecSetInboundContextTransportVerified @ 0x1C0203FB4 (IPSecSetInboundContextTransportVerified.c)
 *     IsTrafficMatchV4 @ 0x1C020A124 (IsTrafficMatchV4.c)
 *     IsTrafficMatchV6 @ 0x1C020A4B8 (IsTrafficMatchV6.c)
 */

__int64 __fastcall IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _DWORD *v7; // rdx
  __int64 SaFromInboundContext; // rbp
  __int64 v9; // rcx
  int matched; // eax
  TraceLoggingHProvider v11; // rcx
  __int64 v13; // rdx
  int v14; // r8d
  _WORD v15[40]; // [rsp+30h] [rbp-E8h] BYREF
  _WORD v16[40]; // [rsp+80h] [rbp-98h] BYREF

  SaFromInboundContext = IPSecGetSaFromInboundContext(a4);
  v9 = SaFromInboundContext + 936;
  if ( *v7 == 4 )
    matched = IsTrafficMatchV4(v9, (_DWORD)v7, 0, 1, 0, 0LL);
  else
    matched = IsTrafficMatchV6(v9, v7, 0LL);
  if ( !matched )
    return WfpReportSysErrorAsNtStatus(
             (__int64)v11,
             (int)"IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId",
             -1070202877);
  if ( !(unsigned int)IPSecAreBlobsEqual((const void **)(a2 + 232), SaFromInboundContext + 352) )
  {
    memset(v16, 0, 66);
    memset(v15, 0, 66);
    if ( a2 != -232 )
    {
      v13 = *(_QWORD *)(a2 + 240);
      if ( v13 )
        WfpBytesToString(*(unsigned int *)(a2 + 232), v13, v16);
    }
    if ( SaFromInboundContext != -352 )
    {
      v13 = *(_QWORD *)(SaFromInboundContext + 360);
      if ( v13 )
        WfpBytesToString(*(unsigned int *)(SaFromInboundContext + 352), v13, v15);
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_SSD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v13,
        v14,
        (unsigned int)v16,
        (__int64)v15,
        *(_DWORD *)(SaFromInboundContext + 216));
    }
    return WfpReportSysErrorAsNtStatus(
             (__int64)v11,
             (int)"IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId",
             -1070202877);
  }
  IPSecSetAleIPSecInboundSecurityState(a4, 0LL, a3, a2);
  return IPSecSetInboundContextTransportVerified(a4);
}
