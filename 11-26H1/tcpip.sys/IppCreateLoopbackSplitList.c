/*
 * XREFs of IppCreateLoopbackSplitList
 * Callers:
 *     IpNlpFastContinueSendLoopbackDatagrams
 * Callees:
 *     IppCompleteAndFreePacketList
 *     IppCreateClonePacket
 *     IppCreateStrongClonePacket
 *     IppGetPacketCount
 *     IppLogPacketDiscard
 *     IppPendPacket
 */

char __fastcall IppCreateLoopbackSplitList(__int64 a1, char a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rsi
  _QWORD *v9; // rbp
  _OWORD *v10; // rcx
  char result; // al
  _QWORD *i; // r15
  _QWORD *v13; // r12
  _OWORD *StrongClonePacket; // rax
  _QWORD *v15; // rdi
  _QWORD *v16; // rsi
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
  a4[1] = a4;
  if ( (*(_DWORD *)(v4 + 144) & 0xC) != 0 && *(_DWORD *)(a1 + 256) == 1 )
  {
    *(_BYTE *)(a1 + 186) |= 8u;
  }
  v9 = *(_QWORD **)(v4 + 8);
  if ( *v9 || a2 )
  {
    for ( i = *(_QWORD **)(v4 + 8); i; i = (_QWORD *)*i )
    {
      v13 = (_QWORD *)*i;
      *i = 0LL;
      *(_QWORD *)(v4 + 8) = i;
      if ( a2 )
      {
        StrongClonePacket = IppCreateStrongClonePacket(a1);
      }
      else
      {
        StrongClonePacket = IppCreateClonePacket(a1);
      }
      *i = v13;
      *(_QWORD *)(v4 + 8) = v9;
      if ( !StrongClonePacket )
      {
        v15 = (_QWORD *)*a4;
        if ( *a4 )
        {
          v16 = (_QWORD *)*a4;
          do
          {
            PacketCount = IppGetPacketCount(v16[1]);
            v18 = *(_QWORD *)(a3 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
            *(_DWORD *)(v18 + 168) += PacketCount;
            if ( unk_140236826 < 0 || byte_140231D10 )
            {
              v25 = IppGetPacketCount(v16[1]);
              IppLogPacketDiscard(
                *(_WORD *)(a3 + 28),
                *((unsigned __int16 *)v16 + 52),
                (unsigned int *)v16[33],
                (unsigned int *)v16[31],
                264,
                v25,
                0,
                v27,
                *(_DWORD **)(v26 + 8),
                3u,
                -536854209);
            }
            v16 = (_QWORD *)*v16;
          }
          while ( v16 );
          IppCompleteAndFreePacketList(v15, 0);
          *a4 = 0LL;
          a4[1] = a4;
        }
        return 1;
      }
      StrongClonePacket[1] = 0LL;
      *(_QWORD *)a4[1] = StrongClonePacket;
      a4[1] = StrongClonePacket;
    }
    return 1;
  }
  else
  {
    v10 = IppPendPacket(a1);
    if ( v10 )
    {
      *(_QWORD *)a4[1] = v10;
      result = 0;
      a4[1] = v10;
    }
    else
    {
      v19 = a1;
      do
      {
        v20 = IppGetPacketCount(*(_QWORD *)(v19 + 8));
        v21 = *(_QWORD *)(a3 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
        *(_DWORD *)(v21 + 168) += v20;
        if ( unk_140236826 < 0 || byte_140231D10 )
        {
          v22 = IppGetPacketCount(*(_QWORD *)(v19 + 8));
          IppLogPacketDiscard(
            *(_WORD *)(a3 + 28),
            *(unsigned __int16 *)(v19 + 104),
            *(unsigned int **)(v19 + 264),
            *(unsigned int **)(v19 + 248),
            264,
            v22,
            0,
            v24,
            *(_DWORD **)(v23 + 8),
            3u,
            -536854210);
        }
        v19 = *(_QWORD *)v19;
      }
      while ( v19 );
      IppCompleteAndFreePacketList((_QWORD *)a1, 0);
      return 0;
    }
  }
  return result;
}
