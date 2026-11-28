/*
 * XREFs of IdpCalloutClassifyV4 @ 0x140287690
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     IPSecIsPacketContextInbound @ 0x14026EFDC (IPSecIsPacketContextInbound.c)
 *     IPSecIsInboundContextTunnel @ 0x1402816CC (IPSecIsInboundContextTunnel.c)
 *     IPSecIsPacketContextOutbound @ 0x1402817B4 (IPSecIsPacketContextOutbound.c)
 *     IdpFireDiagEvent @ 0x140286144 (IdpFireDiagEvent.c)
 *     IdpStatsUpdateTotalInboundAllowedPkts @ 0x140286544 (IdpStatsUpdateTotalInboundAllowedPkts.c)
 *     IdpStatsUpdateTotalInboundDiscardedPkts @ 0x140286590 (IdpStatsUpdateTotalInboundDiscardedPkts.c)
 *     IdpApplyQosOnPktList @ 0x140287594 (IdpApplyQosOnPktList.c)
 *     IdpGetArrivalIfLuid @ 0x14028806C (IdpGetArrivalIfLuid.c)
 *     IdpIsIfLuidInternal @ 0x14028829C (IdpIsIfLuidInternal.c)
 *     IdpIsIfLuidPublic @ 0x1402882C8 (IdpIsIfLuidPublic.c)
 */

void __fastcall IdpCalloutClassifyV4(_WORD *a1, _DWORD *a2, _QWORD *a3, __int64 a4, __int64 a5, int a6, _DWORD *a7)
{
  unsigned int v7; // r14d
  _DWORD *SecurityContext; // rax
  _DWORD *v12; // rcx
  _DWORD *v13; // r8
  _DWORD *v14; // rcx
  __int64 ArrivalIfLuid; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  const char *v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  _QWORD v24[9]; // [rsp+30h] [rbp-48h] BYREF

  v7 = 1;
  v24[0] = 0LL;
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
    ArrivalIfLuid = IdpGetArrivalIfLuid(a3, a1, v24);
    if ( ArrivalIfLuid )
      goto LABEL_23;
    if ( (unsigned int)IdpIsIfLuidPublic(v24[0], *(_QWORD *)(*(_QWORD *)(a5 + 56) + 72LL)) )
    {
      if ( (*(_DWORD *)(v16 + 60) & 8) != 0 )
      {
        ArrivalIfLuid = IdpApplyQosOnPktList(a3, v16, v18, 0LL, 4);
        if ( ArrivalIfLuid )
          goto LABEL_14;
        IdpStatsUpdateTotalInboundAllowedPkts(4);
      }
      else
      {
        ArrivalIfLuid = WfpReportSysErrorAsNtStatus(v17, (int)"IdpInboundInternetTrafficCalloutClassifyV4", -1070170112);
        if ( ArrivalIfLuid )
        {
LABEL_14:
          IdpStatsUpdateTotalInboundDiscardedPkts(4);
          v19 = ArrivalIfLuid;
          v20 = "IdpInboundInternetTrafficCalloutClassifyV4";
LABEL_22:
          WfpReportError(v19, v20);
LABEL_23:
          a7[6] &= ~1u;
          *a7 = 4097;
          IdpFireDiagEvent(a1, v7, ArrivalIfLuid, (__int64)a3);
          return;
        }
      }
    }
    else
    {
      if ( !(unsigned int)IdpIsIfLuidInternal() || a2[136] == 23 )
      {
        *a7 = 8198;
        return;
      }
      if ( (*(_DWORD *)(v21 + 60) & 8) == 0 )
      {
        v23 = WfpReportSysErrorAsNtStatus(v22, (int)"IdpOutboundCorpnetTrafficCalloutClassifyV4", -1070170112);
        ArrivalIfLuid = v23;
        if ( v23 )
        {
          v7 = 0;
          v20 = "IdpOutboundCorpnetTrafficCalloutClassifyV4";
          v19 = v23;
          goto LABEL_22;
        }
      }
    }
LABEL_9:
    *a7 = 4098;
  }
}
