/*
 * XREFs of IdpReadDataFromNb @ 0x1401A19D4
 * Callers:
 *     IPsecParseFwdPktIcmp @ 0x140270018 (IPsecParseFwdPktIcmp.c)
 *     IPsecParseFwdPktTcp @ 0x140270200 (IPsecParseFwdPktTcp.c)
 *     IPsecParseFwdPktUdp @ 0x1402702BC (IPsecParseFwdPktUdp.c)
 *     IdpProcessInboundUdpPacket @ 0x1402885E8 (IdpProcessInboundUdpPacket.c)
 *     IdpProcessOutboundUdpPacket @ 0x140288874 (IdpProcessOutboundUdpPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 */

__int64 __fastcall IdpReadDataFromNb(struct _NET_BUFFER *a1, ULONG a2, void *a3, _QWORD *a4)
{
  PVOID DataBuffer; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rbx

  DataBuffer = NdisGetDataBuffer(a1, a2, a3, 1u, 0);
  *a4 = DataBuffer;
  if ( DataBuffer )
  {
    v10 = 0LL;
    NetioAdvanceNetBuffer(a1, a2);
  }
  else
  {
    v9 = WfpReportSysErrorAsNtStatus(v8, (int)"IdpReadDataFromNb", -1070170110);
    v10 = v9;
    if ( v9 )
      WfpReportError(v9, "IdpReadDataFromNb");
  }
  return v10;
}
