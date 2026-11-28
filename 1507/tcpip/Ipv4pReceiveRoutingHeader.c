/*
 * XREFs of Ipv4pReceiveRoutingHeader @ 0x1C0178360
 * Callers:
 *     <none>
 * Callees:
 *     IppFragmentPackets @ 0x1C00108D0 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C00111A0 (IppReceiveHeaderBatch.c)
 *     IppSendErrorListForDiscardReason @ 0x1C00520E0 (IppSendErrorListForDiscardReason.c)
 *     IppSendError @ 0x1C00521C0 (IppSendError.c)
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     Ipv4AddressType @ 0x1C0062970 (Ipv4AddressType.c)
 *     IppDiscardReceivedPackets @ 0x1C0068908 (IppDiscardReceivedPackets.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     IppDereferencePath @ 0x1C008695C (IppDereferencePath.c)
 *     IppGetNextHopFromPath @ 0x1C00869C4 (IppGetNextHopFromPath.c)
 *     IppDereferenceRoute @ 0x1C008BDEC (IppDereferenceRoute.c)
 *     IppCopyPacket @ 0x1C009383C (IppCopyPacket.c)
 *     IppCopyNetBufferListInfo @ 0x1C009F928 (IppCopyNetBufferListInfo.c)
 *     IppGetPacketCount @ 0x1C009FD4C (IppGetPacketCount.c)
 *     IppCompleteAndFreePacketList @ 0x1C00AEC14 (IppCompleteAndFreePacketList.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     Ipv4UnicastAddressScope @ 0x1C01186AC (Ipv4UnicastAddressScope.c)
 *     IppForwardPackets @ 0x1C01597F8 (IppForwardPackets.c)
 *     IppGetRouteFromPath @ 0x1C015C9EC (IppGetRouteFromPath.c)
 *     IppRouteToDestinationInternal @ 0x1C016503C (IppRouteToDestinationInternal.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C016971C (IppIsInvalidSourceAddressStrict.c)
 */

void __fastcall Ipv4pReceiveRoutingHeader(__int64 a1)
{
  __int128 *v1; // rdi
  __int64 NextHopFromPath; // rsi
  __int64 v3; // r15
  __int64 v4; // r14
  int v5; // r12d
  struct _NET_BUFFER *v6; // rbx
  unsigned int v7; // r12d
  const UCHAR *DataBuffer; // rbx
  __int64 v9; // rax
  __int64 v10; // r12
  const UCHAR *v11; // r13
  SCOPE_LEVEL v12; // eax
  SCOPE_LEVEL v13; // r8d
  __int64 v14; // r9
  __int64 v15; // r14
  bool v16; // zf
  int v17; // eax
  _QWORD *v18; // rbx
  int PacketCount; // eax
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 RouteFromPath; // rbx
  __int64 v23; // rax
  __int64 v24; // r14
  unsigned __int64 v25; // r12
  __int64 v26; // rax
  char *v27; // r15
  char *v28; // r8
  const UCHAR *v29; // r12
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rbx
  char v33; // cl
  NL_ADDRESS_TYPE v34; // eax
  unsigned int *v35; // rdx
  int v36; // r14d
  __int16 v37; // cx
  __int16 v38; // cx
  int v39; // [rsp+48h] [rbp-49h]
  int v40; // [rsp+4Ch] [rbp-45h] BYREF
  __int64 v41; // [rsp+50h] [rbp-41h]
  _QWORD *v42; // [rsp+58h] [rbp-39h] BYREF
  unsigned __int64 v43; // [rsp+60h] [rbp-31h] BYREF
  __int64 v44; // [rsp+68h] [rbp-29h]
  const UCHAR *v45; // [rsp+70h] [rbp-21h]
  __int64 v46; // [rsp+78h] [rbp-19h]
  _QWORD *v47[2]; // [rsp+80h] [rbp-11h] BYREF
  _BYTE Storage[40]; // [rsp+90h] [rbp-1h] BYREF

  v1 = (__int128 *)a1;
  v46 = *(_QWORD *)(a1 + 192);
  memset(Storage, 0, sizeof(Storage));
  NextHopFromPath = 0LL;
  do
  {
    v3 = *((_QWORD *)v1 + 1);
    if ( !v3
      || *(int *)(v3 + 140) < 0
      || !*((_BYTE *)&Ipv4Global + 64 * (unsigned __int64)*((unsigned int *)v1 + 11) + 536) )
    {
      goto LABEL_68;
    }
    if ( *((_DWORD *)v1 + 11) != 43 )
      return;
    v4 = *((_QWORD *)v1 + 34);
    if ( *(_BYTE *)(v4 + 9) == 43 || (v5 = *((_DWORD *)v1 + 12), v5 != (unsigned __int8)(4 * (*(_BYTE *)v4 & 0xF))) )
    {
      *(_DWORD *)(v3 + 140) = -1073741250;
      goto LABEL_68;
    }
    if ( dword_1C01BD770 != 2 )
    {
      v6 = *(struct _NET_BUFFER **)(v3 + 8);
      v7 = v5 - *((unsigned __int8 *)v1 + 304);
      NetioRetreatNetBufferList(*((_QWORD *)v1 + 1), v7, 0LL);
      DataBuffer = (const UCHAR *)NdisGetDataBuffer(v6, *((_DWORD *)v1 + 77), Storage, 1u, 0);
      v45 = DataBuffer;
      NetioAdvanceNetBufferList(v3, v7);
      v9 = DataBuffer[1];
      v10 = (unsigned int)DataBuffer[2] - 1;
      v39 = *((unsigned __int8 *)v1 + 304);
      if ( (unsigned int)v9 < 7 || (v44 = (unsigned int)v10, (unsigned int)v10 > (unsigned __int64)(v9 - 4)) )
      {
        v38 = *(_WORD *)(v4 + 6);
        if ( (__ROR2__(v38 & 0xFF1F, 8) & 0x1FFF) != 0 || (v38 & 0x20) != 0 )
          *((_DWORD *)v1 + 11) = 44;
        else
          *((_DWORD *)v1 + 11) = *(unsigned __int8 *)(v4 + 9);
        goto LABEL_68;
      }
      if ( *((_DWORD *)v1 + 62) == 1 )
      {
        v11 = &DataBuffer[v10];
        if ( IppIsInvalidSourceAddressStrict((__int64)&Ipv4Global, (const IN6_ADDR *)&DataBuffer[v10])
          || (Ipv4UnicastAddressScope(*((const UCHAR **)v1 + 30)),
              v12 = Ipv4UnicastAddressScope(&DataBuffer[v10]),
              v12 < v13) )
        {
          IppSendError(0, (__int64)&Ipv4Global, (__int64)v1, 12, 0, _byteswap_ulong(v10 + v39 + 20), 0);
        }
        else
        {
          v14 = *((_QWORD *)v1 + 26);
          NextHopFromPath = 0LL;
          v15 = *(_QWORD *)(v14 + 8);
          v16 = *(_DWORD *)(v14 + 24) == 1;
          v41 = v15;
          if ( !v16 )
            v14 = 0LL;
          v17 = IppRouteToDestinationInternal(v46, &DataBuffer[v10], (_DWORD *)v15, v14, (__int64 *)&v42);
          v18 = v42;
          if ( v17 >= 0 )
          {
            NextHopFromPath = IppGetNextHopFromPath((__int64)v42);
            IppDereferencePath((__int64)v18);
          }
          if ( NextHopFromPath )
          {
            if ( *(_DWORD *)NextHopFromPath == 1634496585 && *(_DWORD *)(NextHopFromPath + 24) != 1 )
              goto LABEL_37;
            if ( (*((_BYTE *)v1 + 177) & 0x10) == 0 )
              goto LABEL_27;
            RouteFromPath = IppGetRouteFromPath(v18);
            if ( RouteFromPath && !*(_QWORD *)(RouteFromPath + 136) )
            {
              IppDereferenceRoute(RouteFromPath);
LABEL_27:
              if ( (*(_BYTE *)(v15 + 392) & 0x10) != 0
                || v15 == *(_QWORD *)(NextHopFromPath + 8)
                && v45[1] - (_DWORD)v10 == 4
                && *(_DWORD *)v11 == **((_DWORD **)v1 + 32) )
              {
                v23 = NetioAllocateAndReferenceCloneNetBufferList(v3, 0LL);
                v24 = v23;
                if ( v23 )
                {
                  IppCopyNetBufferListInfo(v23, v3);
                  v25 = *((unsigned int *)v1 + 12);
                  if ( (int)NetioRetreatNetBufferList(v24, v25, *(unsigned __int16 *)(v41 + 122)) < 0 )
                    goto LABEL_36;
                  NetioRetreatNetBufferList(v3, (unsigned int)v25, 0LL);
                  *((_DWORD *)v1 + 12) = 0;
                  RtlCopyMdlToMdl(
                    *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL),
                    *(unsigned int *)(*(_QWORD *)(v3 + 8) + 16LL),
                    *(_QWORD *)(*(_QWORD *)(v24 + 8) + 8LL),
                    *(unsigned int *)(*(_QWORD *)(v24 + 8) + 16LL),
                    v25,
                    &v43);
                  if ( v43 < v25 )
                    goto LABEL_36;
                  v27 = (char *)NdisGetDataBuffer(*(PNET_BUFFER *)(v24 + 8), v25, 0LL, 4u, 0);
                  v28 = &v27[v39];
                  v29 = (const UCHAR *)(v27 + 16);
                  v30 = v44;
                  *((_DWORD *)v27 + 4) = *(_DWORD *)v11;
                  *(_DWORD *)&v28[v30] = **((_DWORD **)v1 + 30);
                  v28[2] += 4;
                  v31 = IppCopyPacket((__int64)&Ipv4Global, (__int128 **)v1);
                  v32 = v31;
                  if ( v31 )
                  {
                    v33 = *(_BYTE *)(v31 + 177);
                    *(_BYTE *)(v31 + 304) = *((_BYTE *)v1 + 304);
                    *(_BYTE *)(v31 + 177) ^= (*((_BYTE *)v1 + 177) ^ v33) & 0x10;
                    IppDereferenceLocalAddress(*(_QWORD *)(v31 + 208));
                    *(_QWORD *)(v32 + 208) = NextHopFromPath;
                    if ( *(_DWORD *)NextHopFromPath == 1634496585 )
                    {
                      CarAcquireCacheAwareReference(*(_QWORD *)(NextHopFromPath + 32), 1);
                    }
                    else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)(NextHopFromPath + 4));
                    }
                    *(_QWORD *)(v32 + 240) = v29;
                    v34 = Ipv4AddressType(v29);
                    v35 = (unsigned int *)v41;
                    *(_DWORD *)(v32 + 248) = v34;
                    LOBYTE(v34) = *(_BYTE *)(v32 + 177);
                    *(_QWORD *)(v32 + 8) = v24;
                    *(_QWORD *)(v32 + 272) = v27;
                    if ( IppForwardPackets(
                           (__int64)&Ipv4Global,
                           v35,
                           *(_QWORD *)(NextHopFromPath + 8),
                           v32,
                           NextHopFromPath,
                           1,
                           (v34 & 0x10) != 0,
                           &v40) )
                    {
                      *((_BYTE *)v1 + 16) |= 2u;
                      if ( *(_DWORD *)NextHopFromPath == 1634496585 )
                      {
                        v37 = *((_WORD *)v27 + 3);
                        if ( (__ROR2__(v37 & 0xFF1F, 8) & 0x1FFF) != 0 || (v37 & 0x20) != 0 )
                        {
                          *((_DWORD *)v1 + 11) = 44;
                          IppCompleteAndFreePacketList(v32, 0LL);
                          goto LABEL_68;
                        }
                        v47[0] = (_QWORD *)v32;
                        v47[1] = (_QWORD *)v32;
                        IppReceiveHeaderBatch((__int64)&Ipv4Global, v47);
                      }
                      else
                      {
                        IppFragmentPackets((__int64)&Ipv4Global, (_QWORD *)v32);
                      }
                    }
                    else
                    {
                      v36 = v40;
                      if ( v40 != 257 && !(unsigned int)IppDiscardReceivedPackets((__int64)&Ipv4Global, v40, v32, 0LL) )
                        IppSendErrorListForDiscardReason(0, &Ipv4Global, (_QWORD *)v32, v36, 0);
                      IppCompleteAndFreePacketList(v32, 0LL);
                    }
                  }
                  else
                  {
LABEL_36:
                    NetioDereferenceNetBufferList(v24, 0LL);
                  }
                }
              }
              else
              {
                IppSendError(0, (__int64)&Ipv4Global, (__int64)v1, 3, 5, 0, 0);
              }
              goto LABEL_37;
            }
            IppSendError(0, (__int64)&Ipv4Global, (__int64)v1, 3, 5, 0, 0);
            if ( RouteFromPath )
              IppDereferenceRoute(RouteFromPath);
          }
          else
          {
            IppSendError(0, (__int64)&Ipv4Global, (__int64)v1, 3, 5, 0, 0);
          }
          PacketCount = IppGetPacketCount(v3);
          *(_DWORD *)(v21 + v20 + 116) += PacketCount;
        }
      }
    }
LABEL_37:
    *((_DWORD *)v1 + 11) = 59;
    v26 = *((_QWORD *)v1 + 1);
    if ( v26 )
      *(_DWORD *)(v26 + 140) = -1073741285;
    if ( NextHopFromPath )
    {
      if ( *(_DWORD *)NextHopFromPath == 1634496585 )
      {
        IppDereferenceLocalAddress(NextHopFromPath);
      }
      else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
      {
        IppDereferenceNeighbor(NextHopFromPath);
      }
      NextHopFromPath = 0LL;
    }
LABEL_68:
    v1 = *(__int128 **)v1;
  }
  while ( v1 );
}
