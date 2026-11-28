/*
 * XREFs of IPSecInboundTunnelFwdPathProcessing @ 0x14028308C
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x14027C468 (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x140268ABC (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPsecTunnelIsInnerPktICMPv6 @ 0x14026C1B4 (IPsecTunnelIsInnerPktICMPv6.c)
 *     IPsecCreateFwdState @ 0x14026F108 (IPsecCreateFwdState.c)
 *     IPsecLookupFwdState @ 0x14026FE78 (IPsecLookupFwdState.c)
 *     IPsecParseFwdPkt @ 0x14026FED8 (IPsecParseFwdPkt.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1402704E8 (IPsecUpdateFwdStateForAllowedPkt.c)
 */

__int64 __fastcall IPSecInboundTunnelFwdPathProcessing(
        __int64 a1,
        NET_BUFFER_LIST *a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        _DWORD *a6)
{
  __int64 FwdState; // rbx
  _DWORD *SecurityContext; // rax
  _DWORD *v11; // rbp
  int v12; // edx
  __int64 v13; // rcx
  int v14; // eax
  int v15; // esi
  __int64 v16; // rcx
  __int64 updated; // rax
  BOOL v18; // edx
  __int64 v19; // rbp
  int v20; // esi

  FwdState = 0LL;
  *a6 = 0;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext((__int64)a2);
  v11 = SecurityContext;
  if ( !SecurityContext )
    goto LABEL_10;
  v12 = *SecurityContext;
  if ( (*SecurityContext & 0x4000000) != 0 )
  {
    v12 |= 0x2000000u;
    *SecurityContext = v12;
  }
  if ( (v12 & 0x10000000) != 0 )
  {
    v13 = *(_QWORD *)(a1 + 8);
    LOBYTE(v14) = 0;
    if ( *(_DWORD *)(v13 + 144) == 3 )
      v14 = *(_DWORD *)(v13 + 152);
    *((_BYTE *)v11 + 488) = (v14 & 0x40) != 0;
  }
  if ( (v12 & 8) != 0 )
    v15 = 0;
  else
LABEL_10:
    v15 = 1;
  v16 = (unsigned int)gIPsecFwdStateTrackingEnabledV6;
  if ( *(_WORD *)a1 == 8 )
    v16 = (unsigned int)gIPsecFwdStateTrackingEnabledV4;
  if ( !(_DWORD)v16 )
  {
    if ( !v15 )
      return FwdState;
    goto LABEL_15;
  }
  if ( !*(_DWORD *)(a5 + 88) )
  {
    FwdState = IPsecParseFwdPkt(a2, a1, 1, (_OWORD *)a5);
    if ( FwdState )
      goto LABEL_43;
    *a4 = (__int64)IPsecLookupFwdState(a5);
  }
  v16 = *a4;
  v18 = !*a4 || (*(_DWORD *)(v16 + 288) & 1) != 0;
  if ( v15 )
  {
    v19 = 0LL;
    if ( !v16 || (*(_DWORD *)(v16 + 288) & 2) == 0 )
    {
      if ( (v16 = *(_QWORD *)(*(_QWORD *)(a3 + 56) + 72LL), v20 = *(_DWORD *)v16, (*(_DWORD *)v16 & 0x400) != 0) && !v18
        || (v20 & 0x800) != 0 && IPsecTunnelIsInnerPktIPsecRelated(0LL, 0LL, a5)
        || (v20 & 0x1000) != 0 && IPsecTunnelIsInnerPktICMPv6(0LL, a5) )
      {
        *a6 = 1;
      }
    }
    if ( !*a6 )
    {
LABEL_15:
      _InterlockedIncrement((_DWORD *)&xmmword_140232890 + 1);
      updated = WfpReportSysErrorAsNtStatus(v16, (int)"IPSecInboundTunnelFwdPathProcessing", -1070202873);
      goto LABEL_41;
    }
    goto LABEL_39;
  }
  v19 = *((_QWORD *)v11 + 70);
  if ( v16 )
  {
    if ( (*(_DWORD *)(v16 + 288) & 2) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v16 + 288), 2u);
    goto LABEL_39;
  }
  FwdState = IPsecCreateFwdState(a5, 1u, v19, a4);
  if ( FwdState )
  {
LABEL_43:
    WfpReportErrorIPSec(FwdState, (int)"IPSecInboundTunnelFwdPathProcessing", 4690);
    return FwdState;
  }
LABEL_39:
  if ( !*a4 )
    goto LABEL_42;
  updated = IPsecUpdateFwdStateForAllowedPkt(a5, v19, *a4);
LABEL_41:
  FwdState = updated;
LABEL_42:
  if ( FwdState )
    goto LABEL_43;
  return FwdState;
}
