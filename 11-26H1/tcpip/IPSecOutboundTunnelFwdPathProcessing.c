/*
 * XREFs of IPSecOutboundTunnelFwdPathProcessing @ 0x14026BE58
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1402802B4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x140268ABC (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPsecTunnelIsInnerPktICMPv6 @ 0x14026C1B4 (IPsecTunnelIsInnerPktICMPv6.c)
 *     IPsecCreateFwdState @ 0x14026F108 (IPsecCreateFwdState.c)
 *     IPsecLookupFwdState @ 0x14026FE78 (IPsecLookupFwdState.c)
 *     IPsecParseFwdPkt @ 0x14026FED8 (IPsecParseFwdPkt.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1402704E8 (IPsecUpdateFwdStateForAllowedPkt.c)
 */

__int64 __fastcall IPSecOutboundTunnelFwdPathProcessing(
        __int64 a1,
        NET_BUFFER_LIST *a2,
        __int64 a3,
        int *a4,
        __int64 *a5,
        __int64 a6,
        _DWORD *a7)
{
  __int64 updated; // rbx
  int *v11; // r8
  int v12; // r12d
  int v13; // r8d
  __int64 v14; // rcx
  int v15; // eax
  int v16; // ecx
  __int64 v17; // rax
  int v18; // esi
  BOOL v19; // ebp
  int v20; // eax
  __int64 v21; // rax

  updated = 0LL;
  v11 = *(int **)(*(_QWORD *)(a3 + 56) + 72LL);
  *a7 = 0;
  v12 = *v11;
  v13 = *a4;
  *a4 |= 0x80800u;
  if ( (v13 & 0x4000000) != 0 )
    *a4 = v13 | 0x2080800;
  if ( (v13 & 0x10000000) != 0 )
  {
    v14 = *(_QWORD *)(a1 + 8);
    LOBYTE(v15) = 0;
    if ( *(_DWORD *)(v14 + 144) == 3 )
      v15 = *(_DWORD *)(v14 + 152);
    *((_BYTE *)a4 + 612) = (v15 & 0x40) != 0;
  }
  v16 = gIPsecFwdStateTrackingEnabledV6;
  if ( *(_WORD *)a1 == 8 )
    v16 = gIPsecFwdStateTrackingEnabledV4;
  if ( v16 )
  {
    if ( !*(_DWORD *)(a6 + 88) )
    {
      updated = IPsecParseFwdPkt(a2);
      if ( updated )
        goto LABEL_33;
      v17 = IPsecLookupFwdState(a6);
      *a5 = v17;
      if ( v17 )
      {
        updated = IPsecUpdateFwdStateForAllowedPkt(a6, 0LL, v17);
        if ( updated )
          goto LABEL_33;
      }
    }
    v18 = 0;
    v19 = 0;
    if ( *a5 )
    {
      v18 = *(_DWORD *)(*a5 + 288) & 1;
      v19 = (*(_DWORD *)(*a5 + 288) & 2) != 0;
    }
    if ( (v12 & 0x800) != 0 && IPsecTunnelIsInnerPktIPsecRelated(0LL, 0LL, a6)
      || (v12 & 0x1000) != 0 && (unsigned int)IPsecTunnelIsInnerPktICMPv6(0LL, a6) )
    {
      *a7 = 1;
      v20 = 1;
    }
    else
    {
      v20 = 0;
      if ( (v12 & 0x400) == 0 || v19 || v18 || *(_DWORD *)(a6 + 84) )
        v19 = 1;
      else
        *a4 |= 0x10000u;
    }
    if ( !*a5 && !v20 && (updated = IPsecCreateFwdState(a6, v19, 0LL, a5)) != 0 )
    {
LABEL_33:
      WfpReportErrorIPSec(updated, (int)"IPSecOutboundTunnelFwdPathProcessing", 5426);
    }
    else
    {
      v21 = *a5;
      if ( *a5 )
      {
        *((_QWORD *)a4 + 75) = v21;
        _InterlockedIncrement((volatile signed __int32 *)(v21 + 212));
      }
    }
  }
  return updated;
}
