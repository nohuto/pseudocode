/*
 * XREFs of IppSetNdisChecksumForLoopbackPacket @ 0x1C015A288
 * Callers:
 *     IpNlpFastContinueSendDatagram @ 0x1C005F730 (IpNlpFastContinueSendDatagram.c)
 * Callees:
 *     <none>
 */

void __fastcall IppSetNdisChecksumForLoopbackPacket(__int64 a1, char a2, char a3, __int64 a4)
{
  int v4; // eax
  __int64 v5; // [rsp+20h] [rbp+20h]

  HIDWORD(v5) = HIDWORD(a4);
  if ( a2 )
  {
    v4 = a4 & 0xFFFFFFF0 | 8;
  }
  else
  {
    if ( !a3 )
      return;
    v4 = a4 & 0xFFFFFFE4 | 0x10;
  }
  LODWORD(v5) = v4;
  *(_QWORD *)(a1 + 144) = v5;
}
