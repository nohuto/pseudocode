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
  int v10; // eax
  unsigned int v11; // r8d
  __int64 v12; // r9
  __int64 v13; // r10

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
          if ( *(_WORD *)(a1 + 24) != 2 || !*(_QWORD *)(a2 + 80) )
          {
            IpProtoToPktMonPacketType(*(_DWORD *)(a2 + 44));
          }
          if ( byte_140231D10 )
          {
            v10 = InetToPktMonDropReason(a3);
            PktMonClientNblDrop(v13, *(_QWORD *)(a2 + 8), v11, v12, 1, 1u, v10, a4);
          }
        }
        InetReleasePktMonContext(a1, *(void **)(a2 + 56));
      }
    }
  }
}
