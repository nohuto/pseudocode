/*
 * XREFs of TcpLogPacketDiscard
 * Callers:
 *     TcpDiscardReceive
 *     TcpInspectListenerReceive
 *     TcpListenerReceive
 *     TcpMatchReceive
 *     TcpTcbReceive
 *     TcpTimeWaitTcbReceive
 *     TcpValidateReceive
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

void __fastcall TcpLogPacketDiscard(__int64 a1, __int64 *a2, int a3, int a4)
{
  __int64 v4; // rax
  __int16 *v6; // rbx
  __int16 v10; // r9
  __int16 v11; // ax
  __int64 PktMonContext; // rax
  __int64 v13; // rsi
  __int64 v14; // rax
  __int16 v15; // dx
  _OWORD *v16; // rax
  _OWORD *v17; // rax
  __int64 v18; // rcx
  unsigned int v19; // edx
  int v20; // eax
  _OWORD v21[3]; // [rsp+40h] [rbp-40h] BYREF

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
    InetLogPacketDrop((__int64)a2, *(_WORD *)(a1 + 24), 6, v10, v11, a3);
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
          memset(v21, 0, sizeof(v21));
          LOWORD(v21[0]) = v15;
          BYTE8(v21[2]) = 6;
          v16 = **(_OWORD ***)(v14 + 16);
          if ( v15 == 23 )
          {
            *(_OWORD *)((char *)v21 + 8) = *v16;
          }
          else
          {
            DWORD2(v21[0]) = *(_DWORD *)v16;
          }
          v17 = (_OWORD *)a2[3];
          if ( v15 == 23 )
          {
            *(_OWORD *)((char *)&v21[1] + 8) = *v17;
          }
          else
          {
            DWORD2(v21[1]) = *(_DWORD *)v17;
          }
          if ( v6 )
          {
            v18 = a2[1];
            v19 = *((unsigned __int8 *)v6 + 12);
            WORD5(v21[2]) = __ROR2__(v6[1], 8);
            WORD6(v21[2]) = __ROR2__(*v6, 8);
            NetioRetreatNetBuffer(*(_NET_BUFFER **)(v18 + 8), 4 * (v19 >> 4), 0);
          }
          if ( byte_140231D10 && __CFSHR__(*(_DWORD *)(v13 + 56), 2) )
          {
            v20 = InetToPktMonDropReason(a3);
            PktMonClientNblDrop(v13, a2[1], 5u, (__int64)v21, 1, 1u, v20, a4);
          }
          if ( v6 )
          {
            NetioAdvanceNetBuffer(*(_NET_BUFFER **)(a2[1] + 8), 4 * (*((unsigned __int8 *)v6 + 12) >> 4));
          }
        }
        InetReleasePktMonContext(a1, (void *)a2[7]);
      }
    }
  }
}
