/*
 * XREFs of RawLogPacketDiscard @ 0x1400064DC
 * Callers:
 *     RawDeliverDatagrams @ 0x140005790 (RawDeliverDatagrams.c)
 * Callees:
 *     InetGetPktMonContext @ 0x14000555C (InetGetPktMonContext.c)
 *     InetLogPacketDrop @ 0x1400C4FE0 (InetLogPacketDrop.c)
 *     PktMonClientNblDrop @ 0x1400D34D8 (PktMonClientNblDrop.c)
 *     IpProtoToPktMonPacketType @ 0x1400D87F0 (IpProtoToPktMonPacketType.c)
 *     InetReleasePktMonContext @ 0x1401152BC (InetReleasePktMonContext.c)
 *     InetToPktMonDropReason @ 0x1401342A4 (InetToPktMonDropReason.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

_DWORD *__fastcall RawLogPacketDiscard(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v4; // rax
  __int64 v9; // rdx
  _DWORD *result; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rax
  _OWORD *v14; // rax
  _OWORD *v15; // rax
  _OWORD *v16; // r9
  int v17; // eax
  int v18; // r8d
  int v19; // r9d
  int v20; // r10d
  _OWORD v21[3]; // [rsp+40h] [rbp-58h] BYREF

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = 5 * v4;
  result = TcpipTransportDropCounters;
  ++*((_QWORD *)TcpipTransportDropCounters + 8 * v9 + (int)a3);
  if ( (byte_140236826 & 0x40) != 0 )
    result = (_DWORD *)InetLogPacketDrop(a2, *(unsigned __int16 *)(a1 + 24), *(_DWORD *)(a2 + 44), 0, 0, a3);
  if ( byte_140231D10 )
  {
    if ( *(_QWORD *)(a2 + 8) )
    {
      result = (_DWORD *)InetGetPktMonContext(a1, *(_QWORD *)(a2 + 56));
      if ( result )
      {
        if ( __CFSHR__(result[14], 2) )
        {
          v11 = *(unsigned __int16 *)(a1 + 24);
          memset(v21, 0, sizeof(v21));
          if ( (_WORD)v11 == 2 && *(_QWORD *)(a2 + 80) )
          {
            v12 = 3LL;
          }
          else
          {
            BYTE8(v21[2]) = *(_BYTE *)(a2 + 44);
            v13 = *(_QWORD *)(a2 + 32);
            LOWORD(v21[0]) = v11;
            v14 = **(_OWORD ***)(v13 + 16);
            if ( (_WORD)v11 == 23 )
              *(_OWORD *)((char *)v21 + 8) = *v14;
            else
              DWORD2(v21[0]) = *(_DWORD *)v14;
            v15 = *(_OWORD **)(a2 + 24);
            if ( (_WORD)v11 == 23 )
              *(_OWORD *)((char *)&v21[1] + 8) = *v15;
            else
              DWORD2(v21[1]) = *(_DWORD *)v15;
            v12 = (unsigned int)IpProtoToPktMonPacketType(*(unsigned int *)(a2 + 44));
          }
          if ( byte_140231D10 )
          {
            v16 = v21;
            if ( (_DWORD)v12 == 3 )
              v16 = 0LL;
            v17 = InetToPktMonDropReason(a3, v11, v12, v16);
            PktMonClientNblDrop(v20, *(_QWORD *)(a2 + 8), v18, v19, 1, 1, v17, a4);
          }
        }
        return (_DWORD *)InetReleasePktMonContext(a1, *(_QWORD *)(a2 + 56));
      }
    }
  }
  return result;
}
