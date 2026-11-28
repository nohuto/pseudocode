/*
 * XREFs of TcpPartitionDelay @ 0x14016A724
 * Callers:
 *     TcpInsertTcb @ 0x14004B220 (TcpInsertTcb.c)
 *     TcpDropSynRcvdFromPartition @ 0x1400C0040 (TcpDropSynRcvdFromPartition.c)
 *     TcpCountSynRcvdInPartition @ 0x1400EFD90 (TcpCountSynRcvdInPartition.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x140136C54 (TcpCountSynRcvdRetryInPartition.c)
 * Callees:
 *     TcpScheduleFlushDelay @ 0x14002F800 (TcpScheduleFlushDelay.c)
 */

void __fastcall TcpPartitionDelay(__int64 a1)
{
  unsigned int LockArray_high; // r9d
  _QWORD *v2; // rdx
  char *v3; // r8
  unsigned __int64 v4; // rcx

  if ( !*(_BYTE *)(a1 + 164) )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v2 = (_QWORD *)(a1 + 72);
    v3 = (char *)qword_140230818;
    *(_BYTE *)(a1 + 164) = 1;
    v4 = (unsigned __int64)LockArray_high << 6;
    *v2 = 0LL;
    if ( *(_QWORD *)&v3[v4 + 24] )
      **(_QWORD **)&v3[v4 + 32] = v2;
    else
      *(_QWORD *)&v3[v4 + 24] = v2;
    *(_QWORD *)&v3[v4 + 32] = v2;
    TcpScheduleFlushDelay(LockArray_high);
  }
}
