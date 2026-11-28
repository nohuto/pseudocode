/*
 * XREFs of IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1402802B4
 * Callers:
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x14026B3C0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyV6 @ 0x14026BD80 (IPSecOutboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyV4 @ 0x1402801E0 (IPSecOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1402818D0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecFireDiagEvent @ 0x1400280C8 (IPSecFireDiagEvent.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x14007E31C (IPSecIsPacketTunnelSendInjected.c)
 *     WfpErrorToNtStatus @ 0x14008EF08 (WfpErrorToNtStatus.c)
 *     WfpAleReferenceEndpoint_1 @ 0x1400AED04 (WfpAleReferenceEndpoint_1.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x140101450 (IPSecSetupTunnelSendInjectionContext.c)
 *     IpSecSetSecurityContext @ 0x140101540 (IpSecSetSecurityContext.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x14010FEC4 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     WPP_SF_sq @ 0x1401759C4 (WPP_SF_sq.c)
 *     IPSecIsPacketPolicyExempt @ 0x14019C748 (IPSecIsPacketPolicyExempt.c)
 *     IPsecIsPointToSiteTunnelPolicy @ 0x14019CA5C (IPsecIsPointToSiteTunnelPolicy.c)
 *     IPsecIsSiteToSiteTunnelPolicy @ 0x14019CA84 (IPsecIsSiteToSiteTunnelPolicy.c)
 *     IPsecShouldIgnoreRemoteAddressP2S @ 0x14019CAB4 (IPsecShouldIgnoreRemoteAddressP2S.c)
 *     IPSecSetOutboundContextSiteToSiteTunnel @ 0x14019E894 (IPSecSetOutboundContextSiteToSiteTunnel.c)
 *     GetAddressAndPortsFromInFixedValues @ 0x14019EF94 (GetAddressAndPortsFromInFixedValues.c)
 *     IpsecReportPacketDropToPktMon @ 0x14019F1C8 (IpsecReportPacketDropToPktMon.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x140268ABC (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecLogWfpIncomingValues @ 0x14026B9A0 (IPSecLogWfpIncomingValues.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x14026BE58 (IPSecOutboundTunnelFwdPathProcessing.c)
 *     IPsecTunnelIsInnerPktICMPv6 @ 0x14026C1B4 (IPsecTunnelIsInnerPktICMPv6.c)
 *     IPSecCleanupInboundPacketState @ 0x1402767F0 (IPSecCleanupInboundPacketState.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x140276820 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPsecIsFwdLayerId @ 0x14027C884 (IPsecIsFwdLayerId.c)
 *     IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData @ 0x14028000C (IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData.c)
 *     IPSecCreateOutboundSessionContext @ 0x1402800F8 (IPSecCreateOutboundSessionContext.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x140280F98 (IPsecGetTunnelEndpointsFromProviderContext.c)
 */

int *__fastcall IPSecOutboundTunnelFilterCalloutClassifyCommon(
        __int16 *a1,
        __int64 a2,
        NET_BUFFER_LIST *a3,
        __int64 a4,
        int a5,
        __int64 *a6,
        __int64 a7,
        const char **a8,
        int *a9)
{
  char *v12; // rbx
  __int128 v14; // xmm6
  __int64 SecurityContext; // rax
  int v16; // esi
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 TunnelEndpointsFromProviderContext; // r14
  int *result; // rax
  int v21; // esi
  int IsSiteToSiteTunnelPolicy; // eax
  __int64 v23; // rax
  int v24; // ecx
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  BOOL IsFwdLayerId; // eax
  __int64 v30; // rdx
  __int64 v31; // r9
  __int64 AlePerConnectionInfoHeaderFromOutboundPrivateMetaData; // rax
  int v33; // esi
  __int64 v34; // r11
  int v35; // esi
  PDEVICE_OBJECT v36; // rcx
  unsigned int v37; // eax
  int v38; // eax
  _BYTE *v39; // r10
  __int64 v40; // [rsp+68h] [rbp-A0h] BYREF
  PVOID Entry; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v42[3]; // [rsp+78h] [rbp-90h] BYREF
  int v43; // [rsp+90h] [rbp-78h]
  __int128 v44; // [rsp+98h] [rbp-70h] BYREF
  int v45; // [rsp+A8h] [rbp-60h]
  _OWORD v46[9]; // [rsp+B8h] [rbp-50h] BYREF

  a5 = 0;
  v12 = 0LL;
  Entry = 0LL;
  v14 = 0LL;
  memset(v46, 0, 0x40uLL);
  v42[0] = 0LL;
  if ( !IpSecGetSecurityContext((__int64)a3) || (*(_DWORD *)IpSecGetSecurityContext((__int64)a3) & 1) == 0 )
    goto LABEL_7;
  SecurityContext = IpSecGetSecurityContext((__int64)a3);
  v16 = *(_DWORD *)SecurityContext & 0x4000000;
  if ( (*(_DWORD *)SecurityContext & 8) != 0 )
  {
    v17 = *(_QWORD *)(SecurityContext + 560);
    if ( v17 )
      v42[0] = *(_QWORD *)(v17 + 336);
  }
  IPSecCleanupInboundPacketState((__int64)a3);
  if ( !v16 )
  {
LABEL_7:
    if ( a2 )
      v14 = *(_OWORD *)(a2 + 368);
  }
  if ( !(unsigned __int8)IPSecIsPacketTunnelSendInjected((__int64)a3)
    && (!IPsecIsFwdLayerId(*a1) || !a2 || (*(_DWORD *)a2 & 0x300000) == 0)
    && !IpSecGetSecurityContext((__int64)a3)
    && ((_QWORD)v14 || !IPSecIsPacketPolicyExempt(a4, (__int64)a3))
    || !WfpReportSysErrorAsNtStatus(v18, (int)"IPSecDoesSendPacketNeedTunnelClassification", -1073741823) )
  {
    IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v46);
    if ( (_QWORD)v14 )
    {
      TunnelEndpointsFromProviderContext = IPSecSetupTunnelSendInjectionContext(
                                             0LL,
                                             *(_QWORD *)(a4 + 48),
                                             v46,
                                             (__int64)a3,
                                             0);
      if ( !TunnelEndpointsFromProviderContext )
      {
        *(_OWORD *)(IpSecGetSecurityContext((__int64)a3) + 424) = v14;
LABEL_20:
        result = a9;
        *a9 = 4098;
        return result;
      }
      goto LABEL_46;
    }
    TunnelEndpointsFromProviderContext = IPSecCreateOutboundSessionContext(&Entry, 1);
    if ( TunnelEndpointsFromProviderContext )
    {
      v12 = (char *)Entry;
    }
    else
    {
      v21 = 1;
      IsSiteToSiteTunnelPolicy = IPsecIsSiteToSiteTunnelPolicy(*(_QWORD *)(a4 + 56));
      v12 = (char *)Entry;
      if ( IsSiteToSiteTunnelPolicy )
      {
        IPSecSetOutboundContextSiteToSiteTunnel(Entry);
        v21 = *(_DWORD *)(v23 + 108);
        v24 = *(_DWORD *)v12;
        *(_DWORD *)v12 |= 0x18000000u;
        *((_QWORD *)v12 + 9) = *(_QWORD *)a4;
        if ( (*(_BYTE *)(a4 + 26) & 0x20) != 0 )
          *(_DWORD *)v12 = v24 | 0x18040000;
        *((_QWORD *)v12 + 78) = v42[0];
      }
      if ( IPsecIsPointToSiteTunnelPolicy(*(_QWORD *)(a4 + 56)) )
      {
        *(_DWORD *)v12 |= 0x50000000u;
        *((_QWORD *)v12 + 9) = *(_QWORD *)a4;
        if ( (unsigned int)IPsecShouldIgnoreRemoteAddressP2S(*(_QWORD *)(a4 + 56)) )
          *((_DWORD *)v12 + 147) |= 1u;
      }
      v25 = v46[0];
      v26 = v46[1];
      *((_DWORD *)v12 + 152) = v21;
      *(_OWORD *)(v12 + 8) = v25;
      v27 = v46[2];
      *(_OWORD *)(v12 + 24) = v26;
      v28 = v46[3];
      *(_OWORD *)(v12 + 40) = v27;
      *(_OWORD *)(v12 + 56) = v28;
      *((_QWORD *)v12 + 65) = *(_QWORD *)(a4 + 48);
      IsFwdLayerId = IPsecIsFwdLayerId(*a1);
      TunnelEndpointsFromProviderContext = IPsecGetTunnelEndpointsFromProviderContext(
                                             *(_QWORD *)(a4 + 56),
                                             v30,
                                             IsFwdLayerId,
                                             v31);
      if ( !TunnelEndpointsFromProviderContext )
      {
        if ( !IPsecIsFwdLayerId(*a1) )
        {
          AlePerConnectionInfoHeaderFromOutboundPrivateMetaData = IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData(a2);
          v33 = **(_DWORD **)(*(_QWORD *)(a4 + 56) + 72LL);
          if ( AlePerConnectionInfoHeaderFromOutboundPrivateMetaData
            && (unsigned __int8)WfpAleReferenceEndpoint_1(AlePerConnectionInfoHeaderFromOutboundPrivateMetaData) )
          {
            *((_QWORD *)v12 + 12) = v34;
          }
          if ( (v33 & 0x1000) != 0 && IPsecTunnelIsInnerPktICMPv6((__int64)a1, 0LL) )
            goto LABEL_42;
          if ( (v33 & 0x800) == 0 )
          {
LABEL_43:
            TunnelEndpointsFromProviderContext = IpSecSetSecurityContext((__int64)a3, (__int64)v12);
            if ( !TunnelEndpointsFromProviderContext )
              goto LABEL_20;
            goto LABEL_46;
          }
          if ( IPsecTunnelIsInnerPktIPsecRelated((__int64)v12, 0LL, 0LL) )
          {
LABEL_42:
            IPSecDestroyOutboundSessionContextEx(v12, 1);
            result = a9;
            *a9 = 4098;
            a3->Flags |= 0x8000000u;
            return result;
          }
          *(_DWORD *)v12 |= 0x20000u;
LABEL_41:
          if ( a5 )
            goto LABEL_42;
          goto LABEL_43;
        }
        TunnelEndpointsFromProviderContext = IPSecOutboundTunnelFwdPathProcessing(
                                               (__int64)a1,
                                               a3,
                                               a4,
                                               (int *)v12,
                                               a6,
                                               a7,
                                               &a5);
        if ( !TunnelEndpointsFromProviderContext )
          goto LABEL_41;
      }
    }
LABEL_46:
    v35 = 4097;
    v36 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x23u,
        (__int64)&WPP_06960f0248a83bd2298ed40b0258c13c_Traceguids,
        *a8,
        a3);
    }
    IPSecLogWfpIncomingValues((__int64)v36, (__int64)a1);
    if ( v12 )
      IPSecDestroyOutboundSessionContextEx(v12, 1);
    if ( byte_140231540 && __CFSHR__(dword_1402329D8, 2) )
    {
      LOWORD(v40) = 0;
      v45 = 0;
      v43 = 0;
      LOWORD(a5) = 0;
      LODWORD(Entry) = 0;
      v44 = 0LL;
      *(_OWORD *)&v42[1] = 0LL;
      GetAddressAndPortsFromInFixedValues((unsigned __int16 *)a1, &Entry, &v44, &v42[1], &v40, &a5);
      v37 = WfpErrorToNtStatus(TunnelEndpointsFromProviderContext);
      IpsecReportPacketDropToPktMon(
        (__int64)a3,
        (_DWORD *)v37,
        (unsigned int)Entry,
        0,
        0,
        &v44,
        &v42[1],
        v40,
        a5,
        0,
        -536838132);
    }
    if ( a7 && *(_DWORD *)(a7 + 88) )
      a1 = 0LL;
    v38 = WfpErrorToNtStatus(TunnelEndpointsFromProviderContext);
    IPSecFireDiagEvent(v39, a1, *(_QWORD *)a4, 0, 0, v38, (__int64)a3);
    if ( a2 )
      *(_BYTE *)(a2 + 392) = 1;
    goto LABEL_61;
  }
  v35 = 4098;
LABEL_61:
  result = a9;
  *a9 = v35;
  return result;
}
