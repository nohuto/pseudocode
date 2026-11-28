/*
 * XREFs of IdpProcessInboundPacket @ 0x1402884C0
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1402880FC (IdpInboundInternetTrafficCalloutClassifyV6.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     IdpSkipIntermediateIPHdrs @ 0x1402865DC (IdpSkipIntermediateIPHdrs.c)
 *     IdpProcessInboundEspPacket @ 0x14028840C (IdpProcessInboundEspPacket.c)
 *     IdpProcessInboundUdpPacket @ 0x1402885E8 (IdpProcessInboundUdpPacket.c)
 */

__int64 __fastcall IdpProcessInboundPacket(
        __int64 a1,
        _LIST_ENTRY **a2,
        _QWORD *a3,
        struct _NET_BUFFER *a4,
        __int64 a5,
        _DWORD *a6)
{
  ULONG DataOffset; // r15d
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rax
  int v15; // [rsp+88h] [rbp+20h] BYREF

  DataOffset = a4->DataOffset;
  v15 = 0;
  v11 = IdpSkipIntermediateIPHdrs(a4, &v15);
  if ( !v11 )
  {
    switch ( v15 )
    {
      case 17:
        v13 = IdpProcessInboundUdpPacket(a1, (_DWORD)a2, (_DWORD)a3, (_DWORD)a4, a5, (__int64)a6);
        break;
      case 50:
        v13 = IdpProcessInboundEspPacket(a1, a2, a3, a5, a6);
        break;
      case 58:
        *a6 = 2;
        goto LABEL_11;
      default:
        *a6 = 4;
        v12 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a5 + 56) + 72LL) + 60LL);
        if ( (v12 & 8) != 0 )
          goto LABEL_11;
        v13 = WfpReportSysErrorAsNtStatus(v12, (int)"IdpProcessInboundPacket", -1070170112);
        break;
    }
    v11 = v13;
  }
LABEL_11:
  NetioRetreatNetBuffer(a4, a4->DataOffset - DataOffset, 0);
  if ( v11 )
    WfpReportError(v11, "IdpProcessInboundPacket");
  return v11;
}
