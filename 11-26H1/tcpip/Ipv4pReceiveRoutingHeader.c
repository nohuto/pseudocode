/*
 * XREFs of Ipv4pReceiveRoutingHeader @ 0x1401A4A90
 * Callers:
 *     <none>
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     IppReferenceNeighborEx @ 0x14001B280 (IppReferenceNeighborEx.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppGetNextHopFromPath @ 0x14003B310 (IppGetNextHopFromPath.c)
 *     _IppDereferencePath @ 0x140056410 (_IppDereferencePath.c)
 *     IppDereferenceRoute @ 0x140059160 (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppGetRouteFromPath @ 0x140060340 (IppGetRouteFromPath.c)
 *     IppDiscardReceivedPackets @ 0x140068BA0 (IppDiscardReceivedPackets.c)
 *     IppCopyPacket @ 0x140069420 (IppCopyPacket.c)
 *     IppCompleteAndFreePacketList @ 0x14006B290 (IppCompleteAndFreePacketList.c)
 *     IppFragmentPackets @ 0x14006C0A0 (IppFragmentPackets.c)
 *     IppReceiveHeaders @ 0x14006EDA4 (IppReceiveHeaders.c)
 *     Ipv4AddressType @ 0x1400828A0 (Ipv4AddressType.c)
 *     IppForwardPackets @ 0x14008EF20 (IppForwardPackets.c)
 *     IppGetPacketCount @ 0x14008F450 (IppGetPacketCount.c)
 *     IppCopyNetBufferListInfo @ 0x1400D956C (IppCopyNetBufferListInfo.c)
 *     Ipv4UnicastAddressScope @ 0x1400DCF60 (Ipv4UnicastAddressScope.c)
 *     IppSendError @ 0x1400FDF54 (IppSendError.c)
 *     IppSendErrorForDiscardReason @ 0x14010B42C (IppSendErrorForDiscardReason.c)
 *     IppRouteToDestinationInternal @ 0x140129BB4 (IppRouteToDestinationInternal.c)
 *     IppIsInvalidSourceAddressStrict @ 0x14019613C (IppIsInvalidSourceAddressStrict.c)
 *     Feature_3845112121__private_IsEnabledDeviceUsageNoInline @ 0x1401A4A38 (Feature_3845112121__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall Ipv4pReceiveRoutingHeader(__int64 a1)
{
  __int64 NextHopFromPath; // rdi
  volatile signed __int64 *v2; // r15
  __int64 v3; // rsi
  __int64 v4; // r13
  __int64 v5; // rcx
  __int64 v6; // r14
  int v7; // r12d
  struct _NET_BUFFER *v8; // rbx
  unsigned int v9; // r12d
  unsigned __int8 *DataBuffer; // rbx
  __int64 v11; // rax
  int v12; // ebx
  unsigned __int64 v13; // rcx
  unsigned __int8 *v14; // r12
  const UCHAR *v15; // r14
  SCOPE_LEVEL v16; // eax
  SCOPE_LEVEL v17; // r8d
  __int64 v18; // r9
  bool v19; // zf
  _DWORD *v20; // r8
  _QWORD *v21; // rbx
  int v22; // eax
  __int64 RouteFromPath; // rax
  int v24; // eax
  __int64 v25; // rbx
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // r14
  unsigned __int64 v29; // r12
  __int64 v30; // rax
  char *v31; // r13
  char *v32; // r8
  const UCHAR *v33; // r12
  unsigned __int64 v34; // rax
  _OWORD *v35; // rax
  __int64 v36; // rbx
  NL_ADDRESS_TYPE v37; // eax
  __int64 v38; // rdx
  unsigned int v39; // r14d
  __int64 v40; // rcx
  int v41; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  _QWORD *v43; // rax
  int PacketCount; // eax
  __int64 v45; // r9
  __int64 v46; // r10
  int v47; // eax
  int v48; // eax
  unsigned __int8 v49; // [rsp+50h] [rbp-69h]
  __int64 Buf2; // [rsp+54h] [rbp-65h] BYREF
  _QWORD *v51; // [rsp+60h] [rbp-59h]
  _QWORD *v52; // [rsp+68h] [rbp-51h] BYREF
  int v53; // [rsp+70h] [rbp-49h]
  unsigned __int64 v54; // [rsp+78h] [rbp-41h] BYREF
  unsigned __int8 *v55; // [rsp+80h] [rbp-39h]
  int v56[2]; // [rsp+88h] [rbp-31h]
  __int64 v57; // [rsp+90h] [rbp-29h]
  unsigned __int64 v58; // [rsp+98h] [rbp-21h]
  _OWORD Storage[2]; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v60; // [rsp+C0h] [rbp+7h]

  v57 = *(_QWORD *)(a1 + 200);
  v51 = 0LL;
  NextHopFromPath = 0LL;
  v52 = 0LL;
  v2 = 0LL;
  v54 = 0LL;
  Buf2 = 0LL;
  v60 = 0LL;
  v3 = a1;
  memset(Storage, 0, sizeof(Storage));
  do
  {
    v4 = *(_QWORD *)(v3 + 8);
    if ( !v4 )
      goto LABEL_99;
    if ( *(int *)(v4 + 140) < 0 )
      goto LABEL_99;
    v5 = *(unsigned int *)(v3 + 44);
    if ( !*((_BYTE *)&Ipv4Global + 72 * v5 + 552) )
      goto LABEL_99;
    if ( (_DWORD)v5 != 43 )
      return;
    v6 = *(_QWORD *)(v3 + 280);
    if ( *(_BYTE *)(v6 + 9) == 43 || (v7 = *(_DWORD *)(v3 + 48), v7 != (unsigned __int8)(4 * (*(_BYTE *)v6 & 0xF))) )
    {
      *(_DWORD *)(v4 + 140) = -1073741250;
      goto LABEL_99;
    }
    if ( dword_14022268C == 2 )
      goto LABEL_48;
    v8 = *(struct _NET_BUFFER **)(v4 + 8);
    v9 = v7 - *(unsigned __int8 *)(v3 + 312);
    NetioRetreatNetBufferList(*(_QWORD *)(v3 + 8), v9, 0LL);
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v8, *(_DWORD *)(v3 + 316), Storage, 1u, 0);
    v55 = DataBuffer;
    NetioAdvanceNetBufferList(v4, v9);
    v11 = DataBuffer[1];
    if ( (unsigned __int8)v11 < 7u
      || (v12 = DataBuffer[2], v13 = (unsigned int)(v12 - 1), v53 = v12 - 1, v58 = v13, v13 > v11 - 4) )
    {
      if ( *(_WORD *)(v6 + 6) & 0x20 | (unsigned __int16)(8 * __ROR2__(*(_WORD *)(v6 + 6) & 0xFF1F, 8)) )
        v47 = 44;
      else
        v47 = *(unsigned __int8 *)(v6 + 9);
      *(_DWORD *)(v3 + 44) = v47;
      goto LABEL_99;
    }
    if ( *(_DWORD *)(v3 + 256) != 1 )
      goto LABEL_48;
    v14 = v55;
    v49 = *(_BYTE *)(v3 + 312);
    v15 = &v55[v13];
    if ( IppIsInvalidSourceAddressStrict((__int64)&Ipv4Global, (__int64)&v55[v13])
      || (Ipv4UnicastAddressScope(*(const UCHAR **)(v3 + 248)), v16 = Ipv4UnicastAddressScope(v15), v16 < v17) )
    {
      IppSendError(0, (__int64)&Ipv4Global, v3, 0xCu, 0, _byteswap_ulong(v12 + v49 + 19), 0);
      goto LABEL_48;
    }
    v18 = *(_QWORD *)(v3 + 216);
    v19 = *(_DWORD *)(v18 + 24) == 1;
    v20 = *(_DWORD **)(v18 + 8);
    *(_QWORD *)v56 = v20;
    if ( !v19 )
      v18 = 0LL;
    if ( (int)IppRouteToDestinationInternal(v57, (__int64)v15, v20, v18, (__int64)&v52) < 0 )
    {
      NextHopFromPath = 0LL;
      if ( (Feature_3845112121__private_featureState & 0x10) != 0 )
        IsEnabledDeviceUsageNoInline = Feature_3845112121__private_featureState & 1;
      else
        IsEnabledDeviceUsageNoInline = Feature_3845112121__private_IsEnabledDeviceUsageNoInline();
      if ( IsEnabledDeviceUsageNoInline )
      {
        v43 = 0LL;
        v52 = 0LL;
        v2 = 0LL;
      }
      else
      {
        v43 = v52;
      }
      v51 = v43;
LABEL_81:
      IppSendError(0, (__int64)&Ipv4Global, v3, 3u, 5u, 0, 0);
      goto LABEL_82;
    }
    v21 = v52;
    v51 = v52;
    NextHopFromPath = IppGetNextHopFromPath(v52);
    if ( (Feature_3845112121__private_featureState & 0x10) != 0 )
      v22 = Feature_3845112121__private_featureState & 1;
    else
      v22 = Feature_3845112121__private_IsEnabledDeviceUsageNoInline();
    if ( !v22 )
      IppDereferencePath((__int64)v21);
    if ( !NextHopFromPath )
      goto LABEL_81;
    if ( *(_DWORD *)NextHopFromPath == 1634496585 && *(_DWORD *)(NextHopFromPath + 24) != 1 )
      goto LABEL_48;
    if ( (*(_BYTE *)(v3 + 185) & 0x10) != 0 )
    {
      RouteFromPath = IppGetRouteFromPath(v21);
      v2 = (volatile signed __int64 *)RouteFromPath;
      if ( RouteFromPath && !*(_QWORD *)(RouteFromPath + 160) )
      {
        if ( (Feature_3845112121__private_featureState & 0x10) != 0 )
          v24 = Feature_3845112121__private_featureState & 1;
        else
          v24 = Feature_3845112121__private_IsEnabledDeviceUsageNoInline();
        if ( !v24 )
          IppDereferenceRoute(v2);
        goto LABEL_33;
      }
      IppSendError(0, (__int64)&Ipv4Global, v3, 3u, 5u, 0, 0);
      if ( (Feature_3845112121__private_featureState & 0x10) != 0 )
        v26 = Feature_3845112121__private_featureState & 1;
      else
        v26 = Feature_3845112121__private_IsEnabledDeviceUsageNoInline();
      if ( !v26 && v2 )
        IppDereferenceRoute(v2);
LABEL_82:
      PacketCount = IppGetPacketCount(v4);
      *(_DWORD *)(v46 + v45 + 116) += PacketCount;
      goto LABEL_48;
    }
LABEL_33:
    v25 = *(_QWORD *)v56;
    if ( (*(_BYTE *)(*(_QWORD *)v56 + 392LL) & 0x10) == 0
      && (*(_QWORD *)v56 != *(_QWORD *)(NextHopFromPath + 8)
       || v14[1] - v53 != 4
       || *(_DWORD *)v15 != **(_DWORD **)(v3 + 264)) )
    {
      IppSendError(0, (__int64)&Ipv4Global, v3, 3u, 5u, 0, 0);
      goto LABEL_48;
    }
    v27 = NetioAllocateAndReferenceCloneNetBufferList(v4, 0LL);
    v28 = v27;
    if ( !v27 )
      goto LABEL_48;
    IppCopyNetBufferListInfo(v27, v4);
    v29 = *(unsigned int *)(v3 + 48);
    if ( (int)NetioRetreatNetBufferList(v28, v29, *(unsigned __int16 *)(v25 + 130)) < 0 )
      goto LABEL_47;
    NetioRetreatNetBufferList(v4, (unsigned int)v29, 0LL);
    *(_DWORD *)(v3 + 48) = 0;
    RtlCopyMdlToMdl(
      *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v4 + 8) + 16LL),
      *(_QWORD *)(*(_QWORD *)(v28 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v28 + 8) + 16LL),
      v29,
      &v54);
    if ( v54 < v29 )
      goto LABEL_47;
    v31 = (char *)NdisGetDataBuffer(*(PNET_BUFFER *)(v28 + 8), v29, 0LL, 4u, 0);
    v32 = &v31[v49];
    v33 = (const UCHAR *)(v31 + 16);
    v34 = v58;
    *((_DWORD *)v31 + 4) = *(_DWORD *)&v55[v58];
    *(_DWORD *)&v32[v34] = **(_DWORD **)(v3 + 248);
    v32[2] += 4;
    v35 = IppCopyPacket(v3);
    v36 = (__int64)v35;
    if ( !v35 )
    {
LABEL_47:
      NetioDereferenceNetBufferList(v28, 0LL);
      goto LABEL_48;
    }
    *((_BYTE *)v35 + 312) = *(_BYTE *)(v3 + 312);
    *((_BYTE *)v35 + 185) ^= (*(_BYTE *)(v3 + 185) ^ *((_BYTE *)v35 + 185)) & 0x10;
    IppDereferenceLocalAddress(*((_QWORD *)v35 + 27));
    *(_QWORD *)(v36 + 216) = NextHopFromPath;
    if ( *(_DWORD *)NextHopFromPath == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(NextHopFromPath + 32), 1);
    }
    else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
    {
      IppReferenceNeighborEx(NextHopFromPath, 1);
    }
    *(_QWORD *)(v36 + 248) = v33;
    v37 = Ipv4AddressType(v33);
    v38 = *(_QWORD *)v56;
    *(_DWORD *)(v36 + 256) = v37;
    LOBYTE(v37) = *(_BYTE *)(v36 + 185);
    *(_QWORD *)(v36 + 8) = v28;
    *(_QWORD *)(v36 + 280) = v31;
    if ( !IppForwardPackets(
            (__int64)&Ipv4Global,
            v38,
            *(_QWORD *)(NextHopFromPath + 8),
            v36,
            NextHopFromPath,
            1,
            (v37 & 0x10) != 0,
            (int *)&Buf2,
            (_DWORD *)&Buf2 + 1) )
    {
      v39 = Buf2;
      if ( (_DWORD)Buf2 != 257
        && !(unsigned int)IppDiscardReceivedPackets((__int64)&Ipv4Global, Buf2, v36, 0LL, 0LL, 3, SHIDWORD(Buf2)) )
      {
        IppSendErrorForDiscardReason(v40, (__int64)&Ipv4Global, v36, v39, 0);
      }
      IppCompleteAndFreePacketList((_QWORD *)v36, 0);
LABEL_48:
      *(_DWORD *)(v3 + 44) = 59;
      v30 = *(_QWORD *)(v3 + 8);
      if ( v30 )
        *(_DWORD *)(v30 + 140) = -1073741285;
      if ( !NextHopFromPath )
        goto LABEL_90;
      goto LABEL_51;
    }
    *(_BYTE *)(v3 + 16) |= 2u;
    if ( *(_DWORD *)NextHopFromPath != 1634496585 )
    {
      IppFragmentPackets((__int64)&Ipv4Global, (_QWORD *)v36);
      goto LABEL_48;
    }
    if ( !(*((_WORD *)v31 + 3) & 0x20 | (unsigned __int16)(8 * __ROR2__(*((_WORD *)v31 + 3) & 0xFF1F, 8))) )
    {
      IppReceiveHeaders((__int64)&Ipv4Global, (_QWORD *)v36);
      goto LABEL_48;
    }
    *(_DWORD *)(v3 + 44) = 44;
    IppCompleteAndFreePacketList((_QWORD *)v36, 0);
    if ( (Feature_3845112121__private_featureState & 0x10) != 0 )
      v41 = Feature_3845112121__private_featureState & 1;
    else
      v41 = Feature_3845112121__private_IsEnabledDeviceUsageNoInline();
    if ( !v41 )
      goto LABEL_99;
LABEL_51:
    if ( *(_DWORD *)NextHopFromPath == 1634496585 )
    {
      IppDereferenceLocalAddress(NextHopFromPath);
    }
    else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
    {
      IppDereferenceNeighbor((volatile signed __int64 *)NextHopFromPath);
    }
    NextHopFromPath = 0LL;
LABEL_90:
    if ( (Feature_3845112121__private_featureState & 0x10) != 0 )
      v48 = Feature_3845112121__private_featureState & 1;
    else
      v48 = Feature_3845112121__private_IsEnabledDeviceUsageNoInline();
    if ( v48 )
    {
      if ( v51 )
      {
        IppDereferencePath((__int64)v51);
        v51 = 0LL;
        v52 = 0LL;
      }
      if ( v2 )
      {
        IppDereferenceRoute(v2);
        v2 = 0LL;
      }
    }
LABEL_99:
    v3 = *(_QWORD *)v3;
  }
  while ( v3 );
}
