/*
 * XREFs of IdpProcessOutboundPacket @ 0x140288770
 * Callers:
 *     IdpOutboundCorpnetTrafficCalloutClassifyV6 @ 0x1402882F4 (IdpOutboundCorpnetTrafficCalloutClassifyV6.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     IdpSkipIntermediateIPHdrs @ 0x1402865DC (IdpSkipIntermediateIPHdrs.c)
 *     IdpProcessStateLookup @ 0x140286794 (IdpProcessStateLookup.c)
 *     IdpProcessOutboundUdpPacket @ 0x140288874 (IdpProcessOutboundUdpPacket.c)
 */

__int64 __fastcall IdpProcessOutboundPacket(_LIST_ENTRY **a1, _QWORD *a2, struct _NET_BUFFER *a3, __int64 a4)
{
  ULONG DataOffset; // r15d
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  int v14; // [rsp+80h] [rbp+18h] BYREF

  DataOffset = a3->DataOffset;
  v14 = 0;
  v9 = IdpSkipIntermediateIPHdrs(a3, &v14);
  if ( !v9 )
  {
    if ( v14 == 17 )
    {
      v11 = IdpProcessOutboundUdpPacket(a1, a2, a3, a4);
      goto LABEL_10;
    }
    if ( v14 == 50 )
    {
      v12 = IdpProcessStateLookup(a1, a2, 0, *(_DWORD **)(*(_QWORD *)(a4 + 56) + 72LL), 1, 1);
      v9 = v12;
      if ( v12 )
        WfpReportError(v12, "IdpProcessOutboundEspPacket");
    }
    else if ( v14 != 58 )
    {
      v10 = *(_QWORD *)(*(_QWORD *)(a4 + 56) + 72LL);
      if ( (*(_DWORD *)(v10 + 60) & 8) == 0 )
      {
        v11 = WfpReportSysErrorAsNtStatus(v10, (int)"IdpProcessOutboundPacket", -1070170112);
LABEL_10:
        v9 = v11;
      }
    }
  }
  NetioRetreatNetBuffer(a3, a3->DataOffset - DataOffset, 0);
  if ( v9 )
    WfpReportError(v9, "IdpProcessOutboundPacket");
  return v9;
}
