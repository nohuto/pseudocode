/*
 * XREFs of UdpLogPacketDiscard @ 0x1400098F4
 * Callers:
 *     UdpInspectReceiveDiscard @ 0x140007850 (UdpInspectReceiveDiscard.c)
 *     UdpDiscardDatagrams @ 0x140007950 (UdpDiscardDatagrams.c)
 *     UdpReceiveDatagrams @ 0x140008390 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1400092C4 (UdpDeliverDatagrams.c)
 *     UdpCreateMessageIndications @ 0x14013024C (UdpCreateMessageIndications.c)
 * Callees:
 *     InetGetPktMonContext @ 0x14000555C (InetGetPktMonContext.c)
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     InetLogPacketDrop @ 0x1400C4FE0 (InetLogPacketDrop.c)
 *     PktMonClientNblDrop @ 0x1400D34D8 (PktMonClientNblDrop.c)
 *     InetReleasePktMonContext @ 0x1401152BC (InetReleasePktMonContext.c)
 *     InetToPktMonDropReason @ 0x1401342A4 (InetToPktMonDropReason.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

_DWORD *__fastcall UdpLogPacketDiscard(__int64 a1, _QWORD *a2, int a3, int a4)
{
  __int64 v4; // rax
  __int16 *v6; // rdi
  __int64 v8; // r15
  __int64 v10; // r8
  _DWORD *result; // rax
  int v12; // r9d
  __int16 v13; // ax
  __int64 v14; // r8
  __int64 v15; // r9
  _DWORD *v16; // rsi
  __int64 v17; // rax
  __int64 v18; // rdx
  _OWORD *v19; // rax
  _OWORD *v20; // rax
  __int64 v21; // rcx
  int v22; // eax
  _OWORD v23[3]; // [rsp+40h] [rbp-40h] BYREF

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = (__int16 *)a2[10];
  v8 = a3;
  v10 = 5 * v4;
  result = TcpipTransportDropCounters;
  ++*((_QWORD *)TcpipTransportDropCounters + 8 * v10 + v8);
  if ( (byte_140236826 & 0x40) != 0 )
  {
    if ( v6 )
    {
      v12 = (unsigned __int16)v6[1];
      v13 = *v6;
    }
    else
    {
      v12 = 0;
      v13 = 0;
    }
    result = (_DWORD *)InetLogPacketDrop((_DWORD)a2, *(unsigned __int16 *)(a1 + 24), 17, v12, v13, v8);
  }
  if ( byte_140231D10 )
  {
    if ( a2[1] )
    {
      result = (_DWORD *)InetGetPktMonContext(a1, a2[7]);
      v16 = result;
      if ( result )
      {
        if ( __CFSHR__(result[14], 2) )
        {
          v17 = a2[4];
          v18 = *(unsigned __int16 *)(a1 + 24);
          memset(v23, 0, sizeof(v23));
          LOWORD(v23[0]) = v18;
          BYTE8(v23[2]) = 17;
          v19 = **(_OWORD ***)(v17 + 16);
          if ( (_WORD)v18 == 23 )
            *(_OWORD *)((char *)v23 + 8) = *v19;
          else
            DWORD2(v23[0]) = *(_DWORD *)v19;
          v20 = (_OWORD *)a2[3];
          if ( (_WORD)v18 == 23 )
            *(_OWORD *)((char *)&v23[1] + 8) = *v20;
          else
            DWORD2(v23[1]) = *(_DWORD *)v20;
          if ( v6 )
          {
            v21 = a2[1];
            WORD5(v23[2]) = __ROR2__(v6[1], 8);
            WORD6(v23[2]) = __ROR2__(*v6, 8);
            NetioRetreatNetBuffer(*(_QWORD *)(v21 + 8), 8LL, 0LL);
          }
          if ( byte_140231D10 && __CFSHR__(v16[14], 2) )
          {
            v22 = InetToPktMonDropReason((unsigned int)v8, v18, v14, v15);
            PktMonClientNblDrop((_DWORD)v16, a2[1], 6, (unsigned int)v23, 1, 1, v22, a4);
          }
          if ( v6 )
            NetioAdvanceNetBuffer(*(_QWORD *)(a2[1] + 8LL), 8LL);
        }
        return (_DWORD *)InetReleasePktMonContext(a1, a2[7]);
      }
    }
  }
  return result;
}
