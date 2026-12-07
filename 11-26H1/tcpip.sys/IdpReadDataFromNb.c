/*
 * XREFs of IdpReadDataFromNb
 * Callers:
 *     IdpProcessInboundUdpPacket
 *     IdpProcessOutboundUdpPacket
 *     IPsecParseFwdPktIcmp
 *     IPsecParseFwdPktTcp
 *     IPsecParseFwdPktUdp
 * Callees:
 *     NetioAdvanceNetBuffer
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IdpReadDataFromNb(_NET_BUFFER *a1, ULONG a2, void *a3, _QWORD *a4)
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
    v9 = WfpReportSysErrorAsNtStatus(v8, "IdpReadDataFromNb", -1070170110);
    v10 = v9;
    if ( v9 )
    {
      WfpReportError(v9, "IdpReadDataFromNb");
    }
  }
  return v10;
}
