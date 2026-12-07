/*
 * XREFs of RawLogPacketDiscard
 * Callers:
 *     RawDeliverDatagrams
 * Callees:
 *     __security_check_cookie
 *     InetGetPktMonContext
 *     InetLogPacketDrop
 *     InetReleasePktMonContext
 *     InetToPktMonDropReason
 *     IpProtoToPktMonPacketType
 *     PktMonClientNblDrop
 */

void __fastcall RawLogPacketDiscard(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // rax
  __int64 PktMonContext; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rax
  _OWORD *v13; // rax
  _OWORD *v14; // rax
  _OWORD *v15; // r9
  int v16; // eax
  unsigned int v17; // r8d
  __int64 v18; // r9
  __int64 v19; // r10
  _OWORD v20[3]; // [rsp+40h] [rbp-58h] BYREF

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  ++*((_QWORD *)TcpipTransportDropCounters + 40 * v4 + a3);
  if ( (unk_140236826 & 0x40) != 0 )
  {
    InetLogPacketDrop(a2, *(_WORD *)(a1 + 24), *(_DWORD *)(a2 + 44), 0, 0, a3);
  }
  if ( byte_140231D10 )
  {
    if ( *(_QWORD *)(a2 + 8) )
    {
      PktMonContext = InetGetPktMonContext(a1, *(_QWORD *)(a2 + 56));
      if ( PktMonContext )
      {
        if ( __CFSHR__(*(_DWORD *)(PktMonContext + 56), 2) )
        {
          v10 = *(unsigned __int16 *)(a1 + 24);
          memset(v20, 0, sizeof(v20));
          if ( (_WORD)v10 == 2 && *(_QWORD *)(a2 + 80) )
          {
            v11 = 3LL;
          }
          else
          {
            BYTE8(v20[2]) = *(_BYTE *)(a2 + 44);
            v12 = *(_QWORD *)(a2 + 32);
            LOWORD(v20[0]) = v10;
            v13 = **(_OWORD ***)(v12 + 16);
            if ( (_WORD)v10 == 23 )
            {
              *(_OWORD *)((char *)v20 + 8) = *v13;
            }
            else
            {
              DWORD2(v20[0]) = *(_DWORD *)v13;
            }
            v14 = *(_OWORD **)(a2 + 24);
            if ( (_WORD)v10 == 23 )
            {
              *(_OWORD *)((char *)&v20[1] + 8) = *v14;
            }
            else
            {
              DWORD2(v20[1]) = *(_DWORD *)v14;
            }
            v11 = (unsigned int)IpProtoToPktMonPacketType(*(_DWORD *)(a2 + 44));
          }
          if ( byte_140231D10 )
          {
            v15 = v20;
            if ( (_DWORD)v11 == 3 )
            {
              v15 = 0LL;
            }
            v16 = InetToPktMonDropReason(a3, v10, v11, v15);
            PktMonClientNblDrop(v19, *(_QWORD *)(a2 + 8), v17, v18, 1, 1u, v16, a4);
          }
        }
        InetReleasePktMonContext(a1, *(void **)(a2 + 56));
      }
    }
  }
}
