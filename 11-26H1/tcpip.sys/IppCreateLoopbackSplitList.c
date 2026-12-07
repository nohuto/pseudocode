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
  __int64 v18; // rdx
  unsigned __int64 v19; // r8
  __int64 v20; // rbx
  int v21; // eax
  __int64 v22; // rdx
  unsigned __int64 v23; // r8
  int v24; // eax
  __int64 v25; // r9
  __int64 v26; // r10
  int v27; // eax
  __int64 v28; // r9
  __int64 v29; // r10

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
            v19 = *(_QWORD *)(a3 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
            *(_DWORD *)(v19 + 168) += PacketCount;
            if ( unk_140236826 < 0 || byte_140231D10 )
            {
              v27 = IppGetPacketCount(v16[1], v18, v19, v16[28]);
              IppLogPacketDiscard(
                *(_WORD *)(a3 + 28),
                *((unsigned __int16 *)v16 + 52),
                (unsigned int *)v16[33],
                (unsigned int *)v16[31],
                264,
                v27,
                0,
                v29,
                *(_DWORD **)(v28 + 8),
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
      v20 = a1;
      do
      {
        v21 = IppGetPacketCount(*(_QWORD *)(v20 + 8));
        v23 = *(_QWORD *)(a3 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
        *(_DWORD *)(v23 + 168) += v21;
        if ( unk_140236826 < 0 || byte_140231D10 )
        {
          v24 = IppGetPacketCount(*(_QWORD *)(v20 + 8), v22, v23, *(_QWORD *)(v20 + 224));
          IppLogPacketDiscard(
            *(_WORD *)(a3 + 28),
            *(unsigned __int16 *)(v20 + 104),
            *(unsigned int **)(v20 + 264),
            *(unsigned int **)(v20 + 248),
            264,
            v24,
            0,
            v26,
            *(_DWORD **)(v25 + 8),
            3u,
            -536854210);
        }
        v20 = *(_QWORD *)v20;
      }
      while ( v20 );
      IppCompleteAndFreePacketList((_QWORD *)a1, 0);
      return 0;
    }
  }
  return result;
}
