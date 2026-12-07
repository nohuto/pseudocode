/*
 * XREFs of IdpInboundInternetTrafficCalloutClassifyV6
 * Callers:
 *     IdpCalloutClassifyV6
 * Callees:
 *     IdpApplyQosOnPktList
 *     IdpProcessInboundPacket
 *     IdpStatsUpdateTotalInboundAllowedPkts
 *     IdpStatsUpdateTotalInboundDiscardedPkts
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IdpInboundInternetTrafficCalloutClassifyV6(__int64 a1, NET_BUFFER_LIST *a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rax
  __int128 *v13; // rsi
  bool v14; // zf
  _LIST_ENTRY **v15; // rdx
  __int128 v16; // xmm1
  NTSTATUS v17; // eax
  __int64 v18; // rcx
  NET_BUFFER_LIST *v19; // r9
  int v21; // [rsp+30h] [rbp-30h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+38h] [rbp-28h] BYREF
  __int128 v23; // [rsp+40h] [rbp-20h] BYREF
  __int128 v24; // [rsp+50h] [rbp-10h] BYREF

  v3 = *(_QWORD *)(a3 + 56);
  netBufferList = 0LL;
  v7 = *(_QWORD *)(v3 + 72);
  v8 = *(unsigned int *)(v7 + 60);
  if ( (v8 & 0x10) != 0 )
  {
    v9 = 3;
    v10 = WfpReportSysErrorAsNtStatus(v7, "IdpInboundInternetTrafficCalloutClassifyV6", -1070170112);
LABEL_3:
    v11 = v10;
    goto LABEL_19;
  }
  v12 = *(_QWORD *)(a1 + 8);
  v13 = *(__int128 **)(v12 + 24);
  if ( (v8 & 0x20) != 0 )
  {
    v9 = 3;
  }
  else
  {
    v14 = *(_DWORD *)(v12 + 144) == 3;
    v9 = 4;
    v15 = *(_LIST_ENTRY ***)(v12 + 8);
    v21 = 4;
    if ( v14 && (*(_DWORD *)(v12 + 152) & 0x40) != 0 )
    {
      v16 = *v13;
      v23 = *(_OWORD *)v15;
      v24 = v16;
      v17 = FwpsReassembleForwardFragmentGroup0(0x17u, a2, 0LL, 0, 0, &netBufferList);
      if ( v17 )
      {
        v10 = WfpReportSysErrorAsNtStatus(v18, "FwpsReassembleForwardFragmentGroup0", v17);
        goto LABEL_3;
      }
      v19 = netBufferList;
      v15 = (_LIST_ENTRY **)&v23;
      v13 = &v24;
    }
    else
    {
      v19 = a2;
    }
    v11 = IdpProcessInboundPacket(a1, v15, v13, v19->FirstNetBuffer, a3, &v21);
    if ( v11 )
    {
      v9 = v21;
      goto LABEL_19;
    }
    if ( netBufferList )
    {
      FwpsFreeNetBufferList0(netBufferList);
      netBufferList = 0LL;
    }
    v9 = v21;
  }
  v11 = IdpApplyQosOnPktList(a2, v8, a3, v13, v9);
  if ( !v11 )
  {
    IdpStatsUpdateTotalInboundAllowedPkts(v9);
  }
LABEL_19:
  if ( netBufferList )
  {
    FwpsFreeNetBufferList0(netBufferList);
  }
  if ( v11 )
  {
    IdpStatsUpdateTotalInboundDiscardedPkts(v9);
    WfpReportError(v11, "IdpInboundInternetTrafficCalloutClassifyV6");
  }
  return v11;
}
