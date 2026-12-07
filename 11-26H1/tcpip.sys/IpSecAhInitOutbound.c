/*
 * XREFs of IpSecAhInitOutbound
 * Callers:
 *     IppAddAuthenticationHeader
 * Callees:
 *     IppGetSegmentationOffloadPacketCount
 *     IPSecDoCommonPerTransformInitOutboundProcessing
 *     IPSecFireDiagEvent
 *     IPSecGenerateIV
 *     IPSecInitAuth
 *     IPSecTracePacketProcessingFailure
 *     WfpErrorToNtStatus
 */

__int64 __fastcall IpSecAhInitOutbound(__int64 a1, __int64 a2)
{
  __int64 inited; // rax
  __int64 v5; // rdi
  unsigned int v6; // esi
  __int64 v7; // r15
  __int64 v8; // rbx
  unsigned int SegmentationOffloadPacketCount; // r8d
  __int64 v10; // rcx
  __int64 IV; // rax
  __int64 result; // rax
  unsigned int v13; // ebx
  __int64 v14[7]; // [rsp+40h] [rbp-38h] BYREF
  int v15; // [rsp+88h] [rbp+10h] BYREF
  __int64 v16; // [rsp+90h] [rbp+18h] BYREF
  __int64 v17; // [rsp+98h] [rbp+20h] BYREF

  v17 = 0LL;
  v16 = 0LL;
  v14[0] = 0LL;
  v15 = 0;
  inited = IPSecDoCommonPerTransformInitOutboundProcessing(
             a1,
             &v17,
             &v16,
             v14,
             (_DWORD *)(a2 + 8),
             &v15,
             (_DWORD *)(a2 + 4));
  v5 = v17;
  v6 = inited;
  v7 = v14[0];
  if ( inited )
  {
    goto LABEL_7;
  }
  v8 = *(_QWORD *)(v14[0] + 8);
  SegmentationOffloadPacketCount = 1;
  *(_QWORD *)(v17 + 320) = 0LL;
  *(_QWORD *)(v5 + 352) = v8;
  *(_WORD *)(a2 + 2) = 0;
  if ( (*(_DWORD *)v5 & 0x1000) != 0 )
  {
    SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(a1);
  }
  if ( (v10 = *(unsigned __int8 *)(v8 + 1), byte_14022C809[192 * v10])
    && (IV = IPSecGenerateIV(
               v16,
               v8,
               0LL,
               byte_14022C809[192 * v10],
               SegmentationOffloadPacketCount,
               (PUCHAR)(v5 + 388)),
        v6 = IV,
        IV)
    || (result = IPSecInitAuth(v8, 0LL, v5 + 328, (const void *)(v5 + 388), *(_DWORD *)v5 & 0x200), v6 = result, result) )
  {
LABEL_7:
    IPSecTracePacketProcessingFailure("IpSecAhInitOutbound", a1, v16, v7);
    v13 = WfpErrorToNtStatus(v6);
    IPSecFireDiagEvent((int *)(v5 + 8), 0LL, 0LL, 0, *(_DWORD *)(v7 + 4), v13, a1);
    return v13;
  }
  return result;
}
