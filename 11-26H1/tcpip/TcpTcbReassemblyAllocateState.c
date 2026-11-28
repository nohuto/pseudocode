/*
 * XREFs of TcpTcbReassemblyAllocateState @ 0x1400D29E8
 * Callers:
 *     TcpTcbReassemblySetDsack @ 0x1400D12F0 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1400D19A0 (TcpTcbReassemblyInsertSegment.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbReassemblyAllocateState(__int64 a1)
{
  __int64 Pool3; // rax
  _QWORD v4[3]; // [rsp+30h] [rbp-18h] BYREF

  v4[1] = 0LL;
  v4[0] = 1LL;
  Pool3 = ExAllocatePool3(64LL, 56LL, 1095918420LL, v4, 1);
  *(_QWORD *)(a1 + 936) = Pool3;
  return Pool3 == 0 ? 0xC0000017 : 0;
}
