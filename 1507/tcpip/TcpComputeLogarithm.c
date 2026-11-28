/*
 * XREFs of TcpComputeLogarithm @ 0x1C00B2A54
 * Callers:
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0048FD4 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpEnqueueTcbSack @ 0x1C0075A6C (TcpEnqueueTcbSack.c)
 *     TcpTcbReassemblyCheckQuota @ 0x1C009F5F8 (TcpTcbReassemblyCheckQuota.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C00B2A14 (TcpComputeProbeRtoTcbSend.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpComputeLogarithm(int a1)
{
  char v2; // r8

  if ( !a1 )
    return 0;
  v2 = 32;
  if ( (a1 & 0xFFFF0000) == 0 )
    v2 = 16;
  for ( ; ((255 << (v2 - 8)) & a1) == 0; v2 -= 8 )
    ;
  for ( ; !_bittest(&a1, (unsigned __int8)(v2 - 1)); --v2 )
    ;
  return v2 - 1;
}
