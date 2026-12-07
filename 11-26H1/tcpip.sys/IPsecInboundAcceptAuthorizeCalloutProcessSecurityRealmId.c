/*
 * XREFs of IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId
 * Callers:
 *     IPSecInboundAcceptAuthorizeCalloutClassify
 * Callees:
 *     __security_check_cookie
 *     IPSecAreBlobsEqual
 *     IPSecGetSaFromInboundContext
 *     IPSecSetAleIPSecInboundSecurityState
 *     IPSecSetInboundContextTransportVerified
 *     IsTrafficMatchV4
 *     IsTrafficMatchV6
 *     memset
 *     WfpAleCopySecurityRealmIdFromEndpoint
 *     WfpBytesToString
 *     WfpNamedPoolFree
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_SSD
 */

__int64 __fastcall IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId(
        __int64 a1,
        volatile signed __int32 *a2,
        __int64 a3,
        _DWORD *a4)
{
  _QWORD *v7; // rdx
  __int64 SaFromInboundContext; // rsi
  _QWORD *v9; // rcx
  int matched; // eax
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  unsigned int *v12; // rdi
  __int64 v13; // r8
  __int64 v14; // rdx
  unsigned int v15; // ebx
  unsigned __int64 v16; // rcx
  __int64 v18; // [rsp+28h] [rbp-A1h]
  __int128 v19; // [rsp+30h] [rbp-99h] BYREF
  wchar_t v20[40]; // [rsp+40h] [rbp-89h] BYREF
  wchar_t v21[40]; // [rsp+90h] [rbp-39h] BYREF

  v19 = 0LL;
  SaFromInboundContext = IPSecGetSaFromInboundContext((__int64)a4);
  v9 = (_QWORD *)(SaFromInboundContext + 1064);
  if ( *(_DWORD *)v7 == 4 )
  {
    matched = IsTrafficMatchV4((__int64)v9, (__int64)v7, 0LL, 1, 0, 0LL);
  }
  else
  {
    matched = IsTrafficMatchV6(v9, v7, 0LL);
  }
  if ( matched )
  {
    if ( WfpAleCopySecurityRealmIdFromEndpoint((__int64)a2, (__int64)&v19) )
    {
      return WfpNamedPoolFree('RSpI', (PVOID *)&v19 + 1);
    }
    v12 = (unsigned int *)(SaFromInboundContext + 352);
    if ( (unsigned int)IPSecAreBlobsEqual((const void **)&v19, SaFromInboundContext + 352) )
    {
      IPSecSetAleIPSecInboundSecurityState((__int64)a4, 0LL, a3, a2);
      IPSecSetInboundContextTransportVerified(a4);
      return WfpNamedPoolFree('RSpI', (PVOID *)&v19 + 1);
    }
    memset(v21, 0, 0x42uLL);
    memset(v20, 0, 0x42uLL);
    v14 = *((_QWORD *)&v19 + 1);
    v15 = 16;
    if ( *((_QWORD *)&v19 + 1) )
    {
      v16 = 16LL;
      if ( (unsigned int)v19 < 0x10 )
      {
        v16 = (unsigned int)v19;
      }
      WfpBytesToString(v16, *((__int64 *)&v19 + 1), (__int64)v21);
    }
    if ( SaFromInboundContext != -352 )
    {
      v14 = *(_QWORD *)(SaFromInboundContext + 360);
      if ( v14 )
      {
        if ( *v12 < 0x10 )
        {
          v15 = *v12;
        }
        WfpBytesToString(v15, v14, (__int64)v20);
      }
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      LODWORD(v18) = *(_DWORD *)(SaFromInboundContext + 216);
      WPP_SF_SSD(WPP_GLOBAL_Control->Logger, v14, v13, v21, v20, v18);
    }
  }
  WfpReportSysErrorAsNtStatus((__int64)v11, "IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId", -1070202877);
  return WfpNamedPoolFree('RSpI', (PVOID *)&v19 + 1);
}
