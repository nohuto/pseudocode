/*
 * XREFs of UdpLogPacketDiscard
 * Callers:
 *     UdpCreateMessageIndications
 *     UdpDeliverDatagrams
 *     UdpDiscardDatagrams
 *     UdpInspectReceiveDiscard
 *     UdpReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     InetGetPktMonContext
 *     InetLogPacketDrop
 *     InetReleasePktMonContext
 *     InetToPktMonDropReason
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     PktMonClientNblDrop
 */

void __fastcall UdpLogPacketDiscard(__int64 a1, __int64 *a2, int a3, int a4)
{
  __int64 v4; // rax
  __int16 *v6; // rdi
  __int16 v10; // r9
  __int16 v11; // ax
  __int64 PktMonContext; // rax
  __int64 v13; // rsi
  __int64 v14; // rax
  __int16 v15; // dx
  _OWORD *v16; // rax
  _OWORD *v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  _OWORD v20[3]; // [rsp+40h] [rbp-40h] BYREF

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = (__int16 *)a2[10];
  ++*((_QWORD *)TcpipTransportDropCounters + 40 * v4 + a3);
  if ( (unk_140236826 & 0x40) != 0 )
  {
    if ( v6 )
    {
      v10 = v6[1];
      v11 = *v6;
    }
    else
    {
      v10 = 0;
      v11 = 0;
    }
    InetLogPacketDrop((__int64)a2, *(_WORD *)(a1 + 24), 17, v10, v11, a3);
  }
  if ( byte_140231D10 )
  {
    if ( a2[1] )
    {
      PktMonContext = InetGetPktMonContext(a1, a2[7]);
      v13 = PktMonContext;
      if ( PktMonContext )
      {
        if ( __CFSHR__(*(_DWORD *)(PktMonContext + 56), 2) )
        {
          v14 = a2[4];
          v15 = *(_WORD *)(a1 + 24);
          memset(v20, 0, sizeof(v20));
          LOWORD(v20[0]) = v15;
          BYTE8(v20[2]) = 17;
          v16 = **(_OWORD ***)(v14 + 16);
          if ( v15 == 23 )
          {
            *(_OWORD *)((char *)v20 + 8) = *v16;
          }
          else
          {
            DWORD2(v20[0]) = *(_DWORD *)v16;
          }
          v17 = (_OWORD *)a2[3];
          if ( v15 == 23 )
          {
            *(_OWORD *)((char *)&v20[1] + 8) = *v17;
          }
          else
          {
            DWORD2(v20[1]) = *(_DWORD *)v17;
          }
          if ( v6 )
          {
            v18 = a2[1];
            WORD5(v20[2]) = __ROR2__(v6[1], 8);
            WORD6(v20[2]) = __ROR2__(*v6, 8);
            NetioRetreatNetBuffer(*(_NET_BUFFER **)(v18 + 8), 8u, 0);
          }
          if ( byte_140231D10 && __CFSHR__(*(_DWORD *)(v13 + 56), 2) )
          {
            v19 = InetToPktMonDropReason(a3);
            PktMonClientNblDrop(v13, a2[1], 6u, (__int64)v20, 1, 1u, v19, a4);
          }
          if ( v6 )
          {
            NetioAdvanceNetBuffer(*(_NET_BUFFER **)(a2[1] + 8), 8u);
          }
        }
        InetReleasePktMonContext(a1, (void *)a2[7]);
      }
    }
  }
}
