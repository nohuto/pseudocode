/*
 * XREFs of Icmpv4ReceiveDatagrams @ 0x1400F8950
 * Callers:
 *     <none>
 * Callees:
 *     LogEtwIcmpMessage @ 0x14001DCA4 (LogEtwIcmpMessage.c)
 *     LogIcmpReceiveDrop @ 0x140024E78 (LogIcmpReceiveDrop.c)
 *     Icmpv4pHandleError @ 0x140025CB0 (Icmpv4pHandleError.c)
 *     Ipv4pHandleRedirect @ 0x14008264C (Ipv4pHandleRedirect.c)
 *     IppInspectLocalDatagramsIn @ 0x1400C56A0 (IppInspectLocalDatagramsIn.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1400F95E8 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4pHandleEchoRequest @ 0x1400FA310 (Ipv4pHandleEchoRequest.c)
 *     Icmpv4HandleRouterSolicitation @ 0x140158698 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1401A32C8 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1401A35EC (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1401A3930 (Icmpv4HandleRouterAdvertisement.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall Icmpv4ReceiveDatagrams(__int64 a1)
{
  int *v1; // rax
  int v2; // r14d
  __int64 v3; // rbx
  struct _NET_BUFFER *v4; // rdi
  __int64 DataLength; // rdx
  unsigned __int8 *DataBuffer; // rdi
  __int64 v7; // rsi
  int v8; // edx
  int v9; // eax
  int v10; // ebp
  __int64 v11; // rax
  __int64 v12; // rbp
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r8
  unsigned int v16; // r9d
  int v17; // [rsp+48h] [rbp-60h]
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
    ++dword_1402228D0;
    DataLength = v4->DataLength;
    if ( (unsigned int)DataLength < 8 )
    {
      v16 = 1;
LABEL_41:
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
      LogIcmpReceiveDrop(
        (__int64)&Ipv4Global,
        0,
        0,
        v16,
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
        (__int64 *)v3,
        8,
        -536854119);
      ++dword_1402228D4;
      goto LABEL_15;
    }
    if ( (unsigned __int16)NetioPhChecksumIpDatagramWithInitialChecksum(v4, DataLength, 0LL) != 0xFFFF )
    {
      v16 = 2;
      goto LABEL_41;
    }
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
    v7 = *DataBuffer;
    ++*(&Ipv4Global + v7 + 5070);
    if ( (*(_BYTE *)(v3 + 184) & 0x10) != 0 )
      v8 = 0;
    else
      v8 = *(_DWORD *)(*(_QWORD *)(v3 + 224) + 24LL);
    v9 = IppInspectLocalDatagramsIn(
           0,
           *(_QWORD *)(v3 + 216),
           *(_QWORD *)(v3 + 24),
           *(_QWORD *)(*(_QWORD *)(v3 + 224) + 8LL),
           v8,
           *(_BYTE *)(v3 + 16) & 1,
           1,
           (__int64)DataBuffer,
           *(_DWORD *)(v3 + 48),
           v17,
           (KSPIN_LOCK *)qword_140224340,
           v3,
           *(_QWORD *)(v3 + 8));
    v10 = v9;
    if ( v9 >= 1 )
    {
      if ( (unsigned int)(v9 - 1) <= 1 )
      {
        v15 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
        ++*(_DWORD *)(v15 + qword_1402228C8 + 212);
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1071513340;
        LogIcmpReceiveDrop(
          (__int64)&Ipv4Global,
          v7,
          DataBuffer[1],
          3u,
          *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
          (__int64 *)v3,
          8,
          -536854119);
        if ( v10 == 2 && (unsigned __int8)(v7 - 3) > 2u && (unsigned __int8)(v7 - 11) > 1u )
          *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741790;
      }
    }
    else
    {
      if ( (*(_BYTE *)(v3 + 184) & 0x10) == 0 || (((_BYTE)v7 - 5) & 0xFA) != 0 || (_BYTE)v7 == 6 )
      {
        v11 = *(_QWORD *)(v3 + 216);
        v12 = *(_QWORD *)v3;
        *(_QWORD *)v3 = 0LL;
        LogEtwIcmpMessage((__int64)&Ipv4Global, 1, v7, DataBuffer[1], v2, *(_QWORD *)(v3 + 24), **(_QWORD **)(v11 + 16));
        v13 = (unsigned int)v7;
        if ( (unsigned __int8)v7 > 0xAu )
        {
          if ( (_DWORD)v7 != 11 && (_DWORD)v7 != 12 )
          {
            if ( (_DWORD)v7 == 13 )
            {
              Ipv4pHandleTimestampRequest(DataBuffer, v3);
              goto LABEL_14;
            }
            if ( (_DWORD)v7 == 17 )
            {
              Ipv4pHandleAddressMaskRequest(DataBuffer, v3);
              goto LABEL_14;
            }
            goto LABEL_42;
          }
LABEL_13:
          Icmpv4pHandleError((__int64)DataBuffer, (__int128 *)v3);
        }
        else
        {
          if ( (_BYTE)v7 == 10 )
          {
            Icmpv4HandleRouterSolicitation(DataBuffer, v3);
            goto LABEL_14;
          }
          v14 = (unsigned int)v7;
          if ( (_DWORD)v7 )
          {
            switch ( (_DWORD)v7 )
            {
              case 3:
                goto LABEL_13;
              case 5:
                Ipv4pHandleRedirect((__int64)DataBuffer, v3);
                goto LABEL_14;
              case 8:
                Ipv4pHandleEchoRequest(DataBuffer, v3);
                goto LABEL_14;
              case 9:
                Icmpv4HandleRouterAdvertisement(DataBuffer, v3);
                goto LABEL_14;
            }
LABEL_42:
            *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741250;
            LogIcmpReceiveDrop(
              (__int64)&Ipv4Global,
              v7,
              DataBuffer[1],
              5u,
              *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
              (__int64 *)v3,
              8,
              -536854119);
            goto LABEL_14;
          }
          LODWORD(v13) = DataBuffer[1];
          LOBYTE(v14) = *DataBuffer;
          Icmpv4pHandleEchoReplyAndError(v14, v13, *((unsigned int *)DataBuffer + 1), v3, 0LL);
        }
LABEL_14:
        *(_QWORD *)v3 = v12;
        goto LABEL_15;
      }
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
      LogIcmpReceiveDrop(
        (__int64)&Ipv4Global,
        v7,
        DataBuffer[1],
        4u,
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
        (__int64 *)v3,
        8,
        -536854119);
    }
LABEL_15:
    v3 = *(_QWORD *)v3;
  }
  while ( v3 );
}
