/*
 * XREFs of TcpControlReceive @ 0x1400CA1B4
 * Callers:
 *     TcpNlClientReceiveControlMessage @ 0x1400CA160 (TcpNlClientReceiveControlMessage.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     TcpFlushDelay @ 0x140054210 (TcpFlushDelay.c)
 *     TcpValidateControlReceive @ 0x1400CA24C (TcpValidateControlReceive.c)
 *     TcpMatchControlReceive @ 0x1400CA2AC (TcpMatchControlReceive.c)
 */

char *__fastcall TcpControlReceive(__int64 a1, _QWORD *a2)
{
  unsigned int LockArray_high; // esi
  unsigned __int64 v5; // rdi
  unsigned __int16 *v7; // rax

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  while ( a2 )
  {
    v7 = (unsigned __int16 *)TcpValidateControlReceive(a2);
    if ( v7 )
    {
      a2[10] = v7;
      TcpMatchControlReceive(a1, a2, *v7, v7[1]);
    }
    else
    {
      *(_DWORD *)(a2[1] + 140LL) = -1073741250;
    }
    a2 = (_QWORD *)*a2;
  }
  return TcpFlushDelay(LockArray_high, v5);
}
