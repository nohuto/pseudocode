/*
 * XREFs of IdpCalloutClassifyV4
 * Callers:
 *     <none>
 * Callees:
 *     IdpApplyQosOnPktList
 *     IdpFireDiagEvent
 *     IdpGetArrivalIfLuid
 *     IdpIsIfLuidInternal
 *     IdpIsIfLuidPublic
 *     IdpStatsUpdateTotalInboundAllowedPkts
 *     IdpStatsUpdateTotalInboundDiscardedPkts
 *     IpSecGetSecurityContext
 *     IPSecIsInboundContextTunnel
 *     IPSecIsPacketContextInbound
 *     IPSecIsPacketContextOutbound
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

void __fastcall IdpCalloutClassifyV4(
        unsigned __int16 *a1,
        _DWORD *a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  unsigned __int16 v7; // r14
  _DWORD *SecurityContext; // rax
  _DWORD *v12; // rcx
  _DWORD *v13; // r8
  _DWORD *v14; // rcx
  __int64 ArrivalIfLuid; // rax
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  const char *v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25[9]; // [rsp+30h] [rbp-48h] BYREF

  v7 = 1;
  v25[0] = 0LL;
  if ( (a7[6] & 1) != 0 )
  {
    SecurityContext = (_DWORD *)IpSecGetSecurityContext((__int64)a3);
    if ( a2 && (*a2 & 0x300000) != 0
      || SecurityContext
      && ((unsigned int)IPSecIsPacketContextOutbound(SecurityContext) && (unsigned int)IPSecIsInboundContextTunnel(v12)
       || (unsigned int)IPSecIsPacketContextInbound(v13) && (unsigned int)IPSecIsInboundContextTunnel(v14)) )
    {
      goto LABEL_9;
    }
    ArrivalIfLuid = IdpGetArrivalIfLuid((NET_BUFFER_LIST *)a3, (__int64)a1, v25);
    LODWORD(v16) = ArrivalIfLuid;
    if ( ArrivalIfLuid )
    {
      goto LABEL_23;
    }
    if ( (unsigned int)IdpIsIfLuidPublic(v25[0], *(_QWORD *)(*(_QWORD *)(a5 + 56) + 72LL)) )
    {
      if ( (*(_DWORD *)(v17 + 60) & 8) != 0 )
      {
        v16 = IdpApplyQosOnPktList(a3, v17, v19, 0LL, 4);
        if ( v16 )
        {
          goto LABEL_14;
        }
        IdpStatsUpdateTotalInboundAllowedPkts(4);
      }
      else
      {
        v16 = WfpReportSysErrorAsNtStatus(v18, "IdpInboundInternetTrafficCalloutClassifyV4", -1070170112);
        if ( v16 )
        {
LABEL_14:
          IdpStatsUpdateTotalInboundDiscardedPkts(4);
          v20 = v16;
          v21 = "IdpInboundInternetTrafficCalloutClassifyV4";
LABEL_22:
          WfpReportError(v20, v21);
LABEL_23:
          a7[6] &= ~1u;
          *a7 = 4097;
          IdpFireDiagEvent(a1, v7, v16, (__int64)a3);
          return;
        }
      }
    }
    else
    {
      if ( !(unsigned int)IdpIsIfLuidInternal(v18, v17) || a2[136] == 23 )
      {
        *a7 = 8198;
        return;
      }
      if ( (*(_DWORD *)(v22 + 60) & 8) == 0 )
      {
        v24 = WfpReportSysErrorAsNtStatus(v23, "IdpOutboundCorpnetTrafficCalloutClassifyV4", -1070170112);
        LODWORD(v16) = v24;
        if ( v24 )
        {
          v7 = 0;
          v21 = "IdpOutboundCorpnetTrafficCalloutClassifyV4";
          v20 = v24;
          goto LABEL_22;
        }
      }
    }
LABEL_9:
    *a7 = 4098;
  }
}
