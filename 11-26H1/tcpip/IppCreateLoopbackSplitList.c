/*
 * XREFs of IppCreateLoopbackSplitList @ 0x1400696F0
 * Callers:
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1400FC660 (IpNlpFastContinueSendLoopbackDatagrams.c)
 * Callees:
 *     IppCreateClonePacket @ 0x140069350 (IppCreateClonePacket.c)
 *     IppPendPacket @ 0x1400698E0 (IppPendPacket.c)
 *     IppCreateStrongClonePacket @ 0x140069BC0 (IppCreateStrongClonePacket.c)
 *     IppCompleteAndFreePacketList @ 0x14006B290 (IppCompleteAndFreePacketList.c)
 *     IppGetPacketCount @ 0x14008F450 (IppGetPacketCount.c)
 *     IppLogPacketDiscard @ 0x1400D8824 (IppLogPacketDiscard.c)
 */

char __fastcall IppCreateLoopbackSplitList(__int64 a1, char a2, __int64 a3, __int64 **a4)
{
  __int64 v4; // rsi
  _QWORD *v9; // rbp
  __int64 v10; // rcx
  char result; // al
  _QWORD *i; // r15
  _QWORD *v13; // r12
  __int64 StrongClonePacket; // rax
  __int64 *v15; // rdi
  __int64 *v16; // rsi
  int PacketCount; // eax
  unsigned __int64 v18; // r8
  __int64 v19; // rbx
  int v20; // eax
  unsigned __int64 v21; // r8
  int v22; // eax
  __int64 v23; // r9
  __int64 v24; // r10
  int v25; // eax
  __int64 v26; // r9
  __int64 v27; // r10

  v4 = *(_QWORD *)(a1 + 8);
  *a4 = 0LL;
  a4[1] = (__int64 *)a4;
  if ( (*(_DWORD *)(v4 + 144) & 0xC) != 0 && *(_DWORD *)(a1 + 256) == 1 )
    *(_BYTE *)(a1 + 186) |= 8u;
  v9 = *(_QWORD **)(v4 + 8);
  if ( *v9 || a2 )
  {
    for ( i = *(_QWORD **)(v4 + 8); i; i = (_QWORD *)*i )
    {
      v13 = (_QWORD *)*i;
      *i = 0LL;
      *(_QWORD *)(v4 + 8) = i;
      if ( a2 )
        StrongClonePacket = IppCreateStrongClonePacket(a1);
      else
        StrongClonePacket = IppCreateClonePacket(a1);
      *i = v13;
      *(_QWORD *)(v4 + 8) = v9;
      if ( !StrongClonePacket )
      {
        v15 = *a4;
        if ( *a4 )
        {
          v16 = *a4;
          do
          {
            PacketCount = IppGetPacketCount(v16[1]);
            v18 = *(_QWORD *)(a3 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
            *(_DWORD *)(v18 + 168) += PacketCount;
            if ( byte_140236826 < 0 || byte_140231D10 )
            {
              v25 = IppGetPacketCount(v16[1]);
              IppLogPacketDiscard(
                *(unsigned __int16 *)(a3 + 28),
                *((unsigned __int16 *)v16 + 52),
                v16[33],
                v16[31],
                264,
                v25,
                0,
                v27,
                *(_QWORD *)(v26 + 8),
                3,
                -536854209);
            }
            v16 = (__int64 *)*v16;
          }
          while ( v16 );
          IppCompleteAndFreePacketList(v15, 0LL);
          *a4 = 0LL;
          a4[1] = (__int64 *)a4;
        }
        return 1;
      }
      *(_OWORD *)(StrongClonePacket + 16) = 0LL;
      *a4[1] = StrongClonePacket;
      a4[1] = (__int64 *)StrongClonePacket;
    }
    return 1;
  }
  else
  {
    v10 = IppPendPacket(a1);
    if ( v10 )
    {
      *a4[1] = v10;
      result = 0;
      a4[1] = (__int64 *)v10;
    }
    else
    {
      v19 = a1;
      do
      {
        v20 = IppGetPacketCount(*(_QWORD *)(v19 + 8));
        v21 = *(_QWORD *)(a3 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
        *(_DWORD *)(v21 + 168) += v20;
        if ( byte_140236826 < 0 || byte_140231D10 )
        {
          v22 = IppGetPacketCount(*(_QWORD *)(v19 + 8));
          IppLogPacketDiscard(
            *(unsigned __int16 *)(a3 + 28),
            *(unsigned __int16 *)(v19 + 104),
            *(_QWORD *)(v19 + 264),
            *(_QWORD *)(v19 + 248),
            264,
            v22,
            0,
            v24,
            *(_QWORD *)(v23 + 8),
            3,
            -536854210);
        }
        v19 = *(_QWORD *)v19;
      }
      while ( v19 );
      IppCompleteAndFreePacketList(a1, 0LL);
      return 0;
    }
  }
  return result;
}
