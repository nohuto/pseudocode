/*
 * XREFs of IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C020E49C
 * Callers:
 *     IdpCalloutClassifyV6 @ 0x1C020DBF0 (IdpCalloutClassifyV6.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0154170 (WfpReportAppErrorAsNtStatus.c)
 *     IdpStatsUpdateTotalInboundAllowedPkts @ 0x1C020CBA8 (IdpStatsUpdateTotalInboundAllowedPkts.c)
 *     IdpStatsUpdateTotalInboundDiscardedPkts @ 0x1C020CBE8 (IdpStatsUpdateTotalInboundDiscardedPkts.c)
 *     IdpApplyQosOnPktList @ 0x1C020D9E0 (IdpApplyQosOnPktList.c)
 *     IdpProcessInboundPacket @ 0x1C020E8B0 (IdpProcessInboundPacket.c)
 */

__int64 __fastcall IdpInboundInternetTrafficCalloutClassifyV6(__int64 a1, NET_BUFFER_LIST *a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdx
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rax
  __int128 *v12; // r12
  __int128 *v13; // rsi
  bool v14; // zf
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  NTSTATUS v17; // eax
  __int64 v18; // rcx
  NET_BUFFER_LIST *v19; // r9
  int v21; // [rsp+30h] [rbp-40h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+38h] [rbp-38h] BYREF
  __int128 v23; // [rsp+40h] [rbp-30h] BYREF
  __int128 v24; // [rsp+50h] [rbp-20h] BYREF

  netBufferList = 0LL;
  v6 = *(_QWORD *)(*(_QWORD *)(a3 + 56) + 72LL);
  v7 = *(unsigned int *)(v6 + 60);
  if ( (v7 & 0x10) != 0 )
  {
    v8 = 3;
    v9 = WfpReportAppErrorAsNtStatus(v6, (int)"IdpInboundInternetTrafficCalloutClassifyV6", -1070170112);
LABEL_3:
    v10 = v9;
    goto LABEL_19;
  }
  v11 = *(_QWORD *)(a1 + 8);
  v12 = *(__int128 **)(v11 + 8);
  v13 = *(__int128 **)(v11 + 24);
  if ( (v7 & 0x20) != 0 )
  {
    v8 = 3;
  }
  else
  {
    v14 = *(_DWORD *)(v11 + 144) == 3;
    v8 = 4;
    v21 = 4;
    if ( v14 && (*(_DWORD *)(v11 + 152) & 0x40) != 0 )
    {
      v15 = *v12;
      v16 = *v13;
      v12 = &v23;
      v13 = &v24;
      v23 = v15;
      v24 = v16;
      v17 = FwpsReassembleForwardFragmentGroup0(0x17u, a2, 0LL, 0, 0, &netBufferList);
      if ( v17 )
      {
        v9 = WfpReportSysErrorAsNtStatus(v18, (int)"FwpsReassembleForwardFragmentGroup0", v17);
        goto LABEL_3;
      }
      v19 = netBufferList;
    }
    else
    {
      v19 = a2;
    }
    v10 = IdpProcessInboundPacket(a1, (int)v12, (int)v13, v19->Link.Region, a3, (__int64)&v21);
    if ( v10 )
    {
      v8 = v21;
      goto LABEL_19;
    }
    if ( netBufferList )
    {
      FwpsFreeNetBufferList0(netBufferList);
      netBufferList = 0LL;
    }
    v8 = v21;
  }
  v10 = IdpApplyQosOnPktList(a2, v7, a3, v13, v8);
  if ( !v10 )
    IdpStatsUpdateTotalInboundAllowedPkts(v8);
LABEL_19:
  if ( netBufferList )
    FwpsFreeNetBufferList0(netBufferList);
  if ( v10 )
  {
    IdpStatsUpdateTotalInboundDiscardedPkts(v8);
    WfpReportError(v10, (int)"IdpInboundInternetTrafficCalloutClassifyV6");
  }
  return v10;
}
