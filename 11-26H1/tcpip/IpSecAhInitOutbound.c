/*
 * XREFs of IpSecAhInitOutbound @ 0x14026D81C
 * Callers:
 *     IppAddAuthenticationHeader @ 0x1401972A0 (IppAddAuthenticationHeader.c)
 * Callees:
 *     IPSecFireDiagEvent @ 0x1400280C8 (IPSecFireDiagEvent.c)
 *     IppGetSegmentationOffloadPacketCount @ 0x140069F20 (IppGetSegmentationOffloadPacketCount.c)
 *     WfpErrorToNtStatus @ 0x14008EF08 (WfpErrorToNtStatus.c)
 *     IPSecTracePacketProcessingFailure @ 0x140268768 (IPSecTracePacketProcessingFailure.c)
 *     IPSecGenerateIV @ 0x140279E20 (IPSecGenerateIV.c)
 *     IPSecDoCommonPerTransformInitOutboundProcessing @ 0x140279EA4 (IPSecDoCommonPerTransformInitOutboundProcessing.c)
 *     IPSecInitAuth @ 0x14027A9F0 (IPSecInitAuth.c)
 */

__int64 __fastcall IpSecAhInitOutbound(__int64 a1, __int64 a2)
{
  __int64 inited; // rax
  __int64 v5; // rdi
  unsigned int v6; // esi
  __int64 v7; // r15
  __int64 v8; // rbx
  int SegmentationOffloadPacketCount; // r8d
  __int64 v10; // rcx
  __int64 IV; // rax
  __int64 result; // rax
  unsigned int v13; // ebx
  __int64 v14; // [rsp+40h] [rbp-38h] BYREF
  int v15; // [rsp+88h] [rbp+10h] BYREF
  __int64 v16; // [rsp+90h] [rbp+18h] BYREF
  __int64 v17; // [rsp+98h] [rbp+20h] BYREF

  v17 = 0LL;
  v16 = 0LL;
  v14 = 0LL;
  v15 = 0;
  inited = IPSecDoCommonPerTransformInitOutboundProcessing(
             a1,
             (unsigned int)&v17,
             (unsigned int)&v16,
             (unsigned int)&v14,
             a2 + 8,
             (__int64)&v15,
             a2 + 4);
  v5 = v17;
  v6 = inited;
  v7 = v14;
  if ( inited )
    goto LABEL_7;
  v8 = *(_QWORD *)(v14 + 8);
  SegmentationOffloadPacketCount = 1;
  *(_QWORD *)(v17 + 320) = 0LL;
  *(_QWORD *)(v5 + 352) = v8;
  *(_WORD *)(a2 + 2) = 0;
  if ( (*(_DWORD *)v5 & 0x1000) != 0 )
    SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(a1);
  if ( (v10 = *(unsigned __int8 *)(v8 + 1), *((_BYTE *)&unk_14022C809 + 192 * v10))
    && (IV = IPSecGenerateIV(
               v16,
               v8,
               0LL,
               *((unsigned __int8 *)&unk_14022C809 + 192 * v10),
               SegmentationOffloadPacketCount,
               v5 + 388),
        v6 = IV,
        IV)
    || (result = IPSecInitAuth(v8, 0LL, v5 + 328, v5 + 388, *(_DWORD *)v5 & 0x200), v6 = result, result) )
  {
LABEL_7:
    IPSecTracePacketProcessingFailure("IpSecAhInitOutbound", a1, v16, v7);
    v13 = WfpErrorToNtStatus(v6);
    IPSecFireDiagEvent((_BYTE *)(v5 + 8), 0LL, 0LL, 0, *(_DWORD *)(v7 + 4), v13, a1);
    return v13;
  }
  return result;
}
