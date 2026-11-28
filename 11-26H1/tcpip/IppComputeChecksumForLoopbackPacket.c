/*
 * XREFs of IppComputeChecksumForLoopbackPacket @ 0x14006EDD0
 * Callers:
 *     IppLbIndicatePackets @ 0x14006DF60 (IppLbIndicatePackets.c)
 * Callees:
 *     IppFillChecksumAtOffset @ 0x14006EF20 (IppFillChecksumAtOffset.c)
 *     IppChecksumDatagram @ 0x14006F0A0 (IppChecksumDatagram.c)
 */

void __fastcall IppComputeChecksumForLoopbackPacket(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r8
  unsigned __int16 v8; // di
  unsigned __int16 v9; // ax
  __int64 v10; // r9

  if ( (a2 == 17 || a2 == 6) && (*(_BYTE *)(a3 + 186) & 8) != 0 )
  {
    v7 = *(_QWORD *)(a3 + 8);
    v8 = 16;
    if ( a2 != 6 )
      v8 = 6;
    IppFillChecksumAtOffset(0LL, v8, *(_QWORD *)(v7 + 8), a4);
    v9 = IppChecksumDatagram(
           *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL),
           *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 24LL),
           **(_QWORD **)(*(_QWORD *)(a3 + 224) + 16LL),
           (int)a3 + 232,
           *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
           a2,
           0);
    IppFillChecksumAtOffset(v9, v8, *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL), v10);
    *(_BYTE *)(a3 + 186) &= ~8u;
  }
}
