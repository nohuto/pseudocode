/*
 * XREFs of IdpOutboundCorpnetTrafficCalloutClassifyV6
 * Callers:
 *     IdpCalloutClassifyV6
 * Callees:
 *     IdpProcessOutboundPacket
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IdpOutboundCorpnetTrafficCalloutClassifyV6(__int64 a1, NET_BUFFER_LIST *a2, __int64 a3)
{
  __int64 v3; // rax
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  _LIST_ENTRY **v10; // rcx
  __int128 *v11; // rdx
  __int128 v12; // xmm1
  NTSTATUS v13; // eax
  __int64 v14; // rcx
  NET_BUFFER_LIST *netBufferList; // [rsp+30h] [rbp-38h] BYREF
  __int128 v17; // [rsp+38h] [rbp-30h] BYREF
  __int128 v18; // [rsp+48h] [rbp-20h] BYREF

  v3 = *(_QWORD *)(a3 + 56);
  netBufferList = 0LL;
  v6 = *(_DWORD *)(*(_QWORD *)(v3 + 72) + 60LL);
  if ( (v6 & 0x10) == 0 )
  {
    v8 = 0LL;
    if ( (v6 & 0x20) != 0 )
    {
      return v8;
    }
    v9 = *(_QWORD *)(a1 + 8);
    v10 = *(_LIST_ENTRY ***)(v9 + 24);
    v11 = *(__int128 **)(v9 + 8);
    if ( *(_DWORD *)(v9 + 144) == 3 && (*(_DWORD *)(v9 + 152) & 0x40) != 0 )
    {
      v12 = *v11;
      v17 = *(_OWORD *)v10;
      v18 = v12;
      v13 = FwpsReassembleForwardFragmentGroup0(0x17u, a2, 0LL, 0, 0, &netBufferList);
      if ( v13 )
      {
        v7 = WfpReportSysErrorAsNtStatus(v14, "FwpsReassembleForwardFragmentGroup0", v13);
        goto LABEL_10;
      }
      a2 = netBufferList;
      v10 = (_LIST_ENTRY **)&v17;
      v11 = &v18;
    }
    v7 = IdpProcessOutboundPacket(v10, v11, a2->FirstNetBuffer, a3);
    goto LABEL_10;
  }
  v7 = WfpReportSysErrorAsNtStatus(a1, "IdpOutboundCorpnetTrafficCalloutClassifyV6", -1070170112);
LABEL_10:
  v8 = v7;
  if ( netBufferList )
  {
    FwpsFreeNetBufferList0(netBufferList);
  }
  if ( v8 )
  {
    WfpReportError(v8, "IdpOutboundCorpnetTrafficCalloutClassifyV6");
  }
  return v8;
}
