/*
 * XREFs of Icmpv6ReceiveDatagrams @ 0x1400B0A50
 * Callers:
 *     <none>
 * Callees:
 *     LogEtwIcmpMessage @ 0x14001DCA4 (LogEtwIcmpMessage.c)
 *     Ipv6pHandleNeighborAdvertisement @ 0x140023280 (Ipv6pHandleNeighborAdvertisement.c)
 *     LogIcmpReceiveDrop @ 0x140024E78 (LogIcmpReceiveDrop.c)
 *     Ipv6pHandleMldReport @ 0x140087BE8 (Ipv6pHandleMldReport.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1400B0EC0 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 *     Icmpv6pHandleError @ 0x1400B2980 (Icmpv6pHandleError.c)
 *     IppInspectLocalDatagramsIn @ 0x1400C56A0 (IppInspectLocalDatagramsIn.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1400F8D3C (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1400FA0B8 (Icmpv6pHandleEchoRequest.c)
 *     Ipv6pHandleMldQuery @ 0x14011F968 (Ipv6pHandleMldQuery.c)
 *     Ipv6pHandleRedirect @ 0x1401A696C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1401A6CC8 (Ipv6pHandleRouterSolicitation.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall Icmpv6ReceiveDatagrams(__int64 a1)
{
  int *v1; // rax
  int v2; // r14d
  __int64 v3; // rbx
  struct _NET_BUFFER *v4; // rdi
  unsigned int DataLength; // esi
  __int64 v6; // rcx
  unsigned int v7; // eax
  __int16 v8; // ax
  unsigned __int8 *DataBuffer; // rdi
  __int64 v10; // rsi
  int v11; // edx
  int v12; // eax
  int v13; // ebp
  __int64 v14; // rax
  __int64 v15; // rbp
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // r9d
  unsigned __int64 v19; // r8
  int v20; // [rsp+48h] [rbp-60h]
  __int64 Storage; // [rsp+70h] [rbp-38h] BYREF

  v1 = *(int **)(a1 + 200);
  LOBYTE(v2) = 0;
  Storage = 0LL;
  v3 = a1;
  if ( v1 )
    v2 = *v1;
  do
  {
    v4 = *(struct _NET_BUFFER **)(*(_QWORD *)(v3 + 8) + 8LL);
    ++dword_1402292D0;
    if ( (*(_BYTE *)(v3 + 185) & 4) != 0 && !byte_1402290B0 )
    {
      v18 = 43;
      goto LABEL_29;
    }
    DataLength = v4->DataLength;
    if ( DataLength < 8 )
    {
      v18 = 1;
      goto LABEL_29;
    }
    v6 = *(_QWORD *)(v3 + 24);
    if ( v6 )
      v7 = NetioPhComputePseudoHeaderChecksum(v6, **(_QWORD **)(*(_QWORD *)(v3 + 216) + 16LL), 16LL, DataLength, 58);
    else
      v7 = 0;
    if ( v4 )
      v8 = NetioPhChecksumIpDatagramWithInitialChecksum(v4, DataLength, v7);
    else
      v8 = v7 + HIWORD(v7) + ((unsigned int)((unsigned __int16)v7 + HIWORD(v7)) >> 16);
    if ( v8 != -1 )
    {
      v18 = 2;
LABEL_29:
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
      LogIcmpReceiveDrop(
        (__int64)&Ipv6Global,
        0,
        0,
        v18,
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
        (__int64 *)v3,
        8,
        -536854073);
      ++dword_1402292D4;
      goto LABEL_24;
    }
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
    v10 = *DataBuffer;
    ++*((_DWORD *)&Ipv6Global + v10 + 5070);
    if ( (*(_BYTE *)(v3 + 184) & 0x10) != 0 )
      v11 = 0;
    else
      v11 = *(_DWORD *)(*(_QWORD *)(v3 + 224) + 24LL);
    v12 = IppInspectLocalDatagramsIn(
            41,
            *(_QWORD *)(v3 + 216),
            *(_QWORD *)(v3 + 24),
            *(_QWORD *)(*(_QWORD *)(v3 + 224) + 8LL),
            v11,
            *(_BYTE *)(v3 + 16) & 1,
            58,
            (__int64)DataBuffer,
            *(_DWORD *)(v3 + 48),
            v20,
            qword_14022ACF0,
            v3,
            *(_QWORD *)(v3 + 8));
    v13 = v12;
    if ( v12 >= 1 )
    {
      if ( (unsigned int)(v12 - 1) <= 1 )
      {
        v19 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
        ++*(_DWORD *)(v19 + qword_1402292C8 + 212);
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1071513340;
        LogIcmpReceiveDrop(
          (__int64)&Ipv6Global,
          v10,
          DataBuffer[1],
          3u,
          *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
          (__int64 *)v3,
          8,
          -536854073);
        if ( v13 == 2 && (v10 & 0x80u) != 0LL )
          *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741790;
      }
    }
    else if ( (*(_BYTE *)(v3 + 184) & 0x10) != 0 && (unsigned __int8)(v10 + 123) <= 4u )
    {
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
      LogIcmpReceiveDrop(
        (__int64)&Ipv6Global,
        v10,
        DataBuffer[1],
        4u,
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
        (__int64 *)v3,
        8,
        -536854073);
    }
    else
    {
      v14 = *(_QWORD *)(v3 + 216);
      v15 = *(_QWORD *)v3;
      *(_QWORD *)v3 = 0LL;
      LogEtwIcmpMessage((__int64)&Ipv6Global, 1, v10, DataBuffer[1], v2, *(_QWORD *)(v3 + 24), **(_QWORD **)(v14 + 16));
      if ( (v10 & 0x80u) == 0LL )
      {
        Icmpv6pHandleError(DataBuffer, v3);
      }
      else
      {
        v16 = (unsigned int)v10;
        if ( (_DWORD)v10 == 128 )
        {
          Icmpv6pHandleEchoRequest(DataBuffer, v3);
        }
        else
        {
          v17 = (unsigned int)(v10 - 129);
          switch ( (_DWORD)v10 )
          {
            case 0x81:
              LOBYTE(v16) = DataBuffer[1];
              LODWORD(v17) = *DataBuffer;
              Icmpv6pHandleEchoReplyAndError(v17, v16, *((unsigned int *)DataBuffer + 1), v3, 0LL);
              break;
            case 0x82:
              Ipv6pHandleMldQuery(v3);
              break;
            case 0x83:
              Ipv6pHandleMldReport(v3);
              break;
            case 0x85:
              Ipv6pHandleRouterSolicitation(DataBuffer, v3);
              break;
            case 0x86:
              Ipv6pHandleRouterAdvertisement(DataBuffer, v3);
              break;
            case 0x87:
              Ipv6pHandleNeighborSolicitation(DataBuffer, v3);
              break;
            case 0x88:
              Ipv6pHandleNeighborAdvertisement((__int64)DataBuffer, v3);
              break;
            case 0x89:
              Ipv6pHandleRedirect(DataBuffer, v3);
              break;
            default:
              *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741250;
              LogIcmpReceiveDrop(
                (__int64)&Ipv6Global,
                v10,
                DataBuffer[1],
                5u,
                *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                (__int64 *)v3,
                8,
                -536854073);
              break;
          }
        }
      }
      *(_QWORD *)v3 = v15;
    }
LABEL_24:
    v3 = *(_QWORD *)v3;
  }
  while ( v3 );
}
