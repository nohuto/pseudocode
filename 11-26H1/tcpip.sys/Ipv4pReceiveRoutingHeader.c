/*
 * XREFs of Ipv4pReceiveRoutingHeader
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _IppDereferencePath
 *     CarAcquireCacheAwareReference
 *     Feature_3845112121__private_IsEnabledDeviceUsageNoInline
 *     IppCompleteAndFreePacketList
 *     IppCopyNetBufferListInfo
 *     IppCopyPacket
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceRoute
 *     IppDiscardReceivedPackets
 *     IppForwardPackets
 *     IppFragmentPackets
 *     IppGetNextHopFromPath
 *     IppGetPacketCount
 *     IppGetRouteFromPath
 *     IppIsInvalidSourceAddressStrict
 *     IppReceiveHeaders
 *     IppReferenceNeighborEx
 *     IppRouteToDestinationInternal
 *     IppSendError
 *     IppSendErrorForDiscardReason
 *     Ipv4AddressType
 *     Ipv4UnicastAddressScope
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
  _NET_BUFFER *v8; // rbx
  unsigned int v9; // r12d
  unsigned __int8 *DataBuffer; // rbx
  __int64 v11; // rax
  int v12; // ebx
  unsigned __int64 v13; // rcx
  unsigned __int8 *v14; // r12
  UCHAR *v15; // r14
  SCOPE_LEVEL v16; // eax
  SCOPE_LEVEL v17; // r8d
  __int64 v18; // r9
  bool v19; // zf
  _LIST_ENTRY *v20; // r8
  _QWORD *v21; // rbx
  int v22; // eax
  __int64 RouteFromPath; // rax
  int v24; // eax
  __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // r8
  int v28; // eax
  __int64 v29; // rax
  __int64 v30; // r14
  unsigned __int64 v31; // r12
  __int64 v32; // rax
  char *v33; // r13
  char *v34; // r8
  const UCHAR *v35; // r12
  unsigned __int64 v36; // rax
  _OWORD *v37; // rax
  __int64 v38; // rbx
  NL_ADDRESS_TYPE v39; // eax
  __int64 v40; // rdx
  int v41; // r14d
  __int64 v42; // rcx
  int v43; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  _QWORD *v45; // rax
  int PacketCount; // eax
  __int64 v47; // r9
  __int64 v48; // r10
  int v49; // eax
  int v50; // eax
  unsigned __int8 v51; // [rsp+50h] [rbp-69h]
  __int64 Buf2; // [rsp+54h] [rbp-65h] BYREF
  _QWORD *v53; // [rsp+60h] [rbp-59h]
  _QWORD *v54; // [rsp+68h] [rbp-51h] BYREF
  int v55; // [rsp+70h] [rbp-49h]
  unsigned __int64 v56; // [rsp+78h] [rbp-41h] BYREF
  unsigned __int8 *v57; // [rsp+80h] [rbp-39h]
  int v58[2]; // [rsp+88h] [rbp-31h]
  __int64 v59; // [rsp+90h] [rbp-29h]
  unsigned __int64 v60; // [rsp+98h] [rbp-21h]
  _OWORD Storage[2]; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v62; // [rsp+C0h] [rbp+7h]

  v59 = *(_QWORD *)(a1 + 200);
  v53 = 0LL;
  NextHopFromPath = 0LL;
  v54 = 0LL;
  v2 = 0LL;
  v56 = 0LL;
  Buf2 = 0LL;
  v62 = 0LL;
  v3 = a1;
  memset(Storage, 0, sizeof(Storage));
  do
  {
    v4 = *(_QWORD *)(v3 + 8);
    if ( !v4 )
    {
      goto LABEL_99;
    }
    if ( *(int *)(v4 + 140) < 0 )
    {
      goto LABEL_99;
    }
    v5 = *(unsigned int *)(v3 + 44);
    if ( !*((_BYTE *)&Ipv4Global + 72 * v5 + 552) )
    {
      goto LABEL_99;
    }
    if ( (_DWORD)v5 != 43 )
    {
      return;
    }
    v6 = *(_QWORD *)(v3 + 280);
    if ( *(_BYTE *)(v6 + 9) == 43 || (v7 = *(_DWORD *)(v3 + 48), v7 != (unsigned __int8)(4 * (*(_BYTE *)v6 & 0xF))) )
    {
      *(_DWORD *)(v4 + 140) = -1073741250;
      goto LABEL_99;
    }
    if ( dword_14022268C == 2 )
    {
      goto LABEL_48;
    }
    v8 = *(_NET_BUFFER **)(v4 + 8);
    v9 = v7 - *(unsigned __int8 *)(v3 + 312);
    NetioRetreatNetBufferList(*(_QWORD *)(v3 + 8), v9, 0LL);
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v8, *(_DWORD *)(v3 + 316), Storage, 1u, 0);
    v57 = DataBuffer;
    NetioAdvanceNetBufferList(v4, v9);
    v11 = DataBuffer[1];
    if ( (unsigned __int8)v11 < 7u
      || (v12 = DataBuffer[2], v13 = (unsigned int)(v12 - 1), v55 = v12 - 1, v60 = v13, v13 > v11 - 4) )
    {
      if ( *(_WORD *)(v6 + 6) & 0x20 | (unsigned __int16)(8 * __ROR2__(*(_WORD *)(v6 + 6) & 0xFF1F, 8)) )
      {
        v49 = 44;
      }
      else
      {
        v49 = *(unsigned __int8 *)(v6 + 9);
      }
      *(_DWORD *)(v3 + 44) = v49;
      goto LABEL_99;
    }
    if ( *(_DWORD *)(v3 + 256) != 1 )
    {
      goto LABEL_48;
    }
    v14 = v57;
    v51 = *(_BYTE *)(v3 + 312);
    v15 = &v57[v13];
    if ( IppIsInvalidSourceAddressStrict((__int64)&Ipv4Global, &v57[v13])
      || (Ipv4UnicastAddressScope(*(const UCHAR **)(v3 + 248)), v16 = Ipv4UnicastAddressScope(v15), v16 < v17) )
    {
      IppSendError(0, (__int64)&Ipv4Global, v3, 12, 0, _byteswap_ulong(v12 + v51 + 19), 0);
      goto LABEL_48;
    }
    v18 = *(_QWORD *)(v3 + 216);
    v19 = *(_DWORD *)(v18 + 24) == 1;
    v20 = *(_LIST_ENTRY **)(v18 + 8);
    *(_QWORD *)v58 = v20;
    if ( !v19 )
    {
      v18 = 0LL;
    }
    if ( (int)IppRouteToDestinationInternal(v59, v15, v20, v18, &v54) < 0 )
    {
      NextHopFromPath = 0LL;
      if ( (Feature_3845112121__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_3845112121__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_3845112121__private_IsEnabledDeviceUsageNoInline();
      }
      if ( IsEnabledDeviceUsageNoInline )
      {
        v45 = 0LL;
        v54 = 0LL;
        v2 = 0LL;
      }
      else
      {
        v45 = v54;
      }
      v53 = v45;
LABEL_81:
      IppSendError(0, (__int64)&Ipv4Global, v3, 3, 5, 0, 0);
      goto LABEL_82;
    }
    v21 = v54;
    v53 = v54;
    NextHopFromPath = IppGetNextHopFromPath(v54);
    if ( (Feature_3845112121__private_featureState & 0x10) != 0 )
    {
      v22 = Feature_3845112121__private_featureState & 1;
    }
    else
    {
      v22 = Feature_3845112121__private_IsEnabledDeviceUsageNoInline();
    }
    if ( !v22 )
    {
      IppDereferencePath((__int64)v21);
    }
    if ( !NextHopFromPath )
    {
      goto LABEL_81;
    }
    if ( *(_DWORD *)NextHopFromPath == 1634496585 && *(_DWORD *)(NextHopFromPath + 24) != 1 )
    {
      goto LABEL_48;
    }
    if ( (*(_BYTE *)(v3 + 185) & 0x10) != 0 )
    {
      RouteFromPath = IppGetRouteFromPath(v21);
      v2 = (volatile signed __int64 *)RouteFromPath;
      if ( RouteFromPath && !*(_QWORD *)(RouteFromPath + 160) )
      {
        if ( (Feature_3845112121__private_featureState & 0x10) != 0 )
        {
          v24 = Feature_3845112121__private_featureState & 1;
        }
        else
        {
          v24 = Feature_3845112121__private_IsEnabledDeviceUsageNoInline();
        }
        if ( !v24 )
        {
          IppDereferenceRoute(v2);
        }
        goto LABEL_33;
      }
      IppSendError(0, (__int64)&Ipv4Global, v3, 3, 5, 0, 0);
      if ( (Feature_3845112121__private_featureState & 0x10) != 0 )
      {
        v28 = Feature_3845112121__private_featureState & 1;
      }
      else
      {
        v28 = Feature_3845112121__private_IsEnabledDeviceUsageNoInline();
      }
      if ( !v28 && v2 )
      {
        IppDereferenceRoute(v2);
      }
LABEL_82:
      PacketCount = IppGetPacketCount(v4, v26, v27, qword_1402228C8);
      *(_DWORD *)(v48 + v47 + 116) += PacketCount;
      goto LABEL_48;
    }
LABEL_33:
    v25 = *(_QWORD *)v58;
    if ( (*(_BYTE *)(*(_QWORD *)v58 + 392LL) & 0x10) == 0
      && (*(_QWORD *)v58 != *(_QWORD *)(NextHopFromPath + 8)
       || v14[1] - v55 != 4
       || *(_DWORD *)v15 != **(_DWORD **)(v3 + 264)) )
    {
      IppSendError(0, (__int64)&Ipv4Global, v3, 3, 5, 0, 0);
      goto LABEL_48;
    }
    v29 = NetioAllocateAndReferenceCloneNetBufferList(v4, 0LL);
    v30 = v29;
    if ( !v29 )
    {
      goto LABEL_48;
    }
    IppCopyNetBufferListInfo(v29, v4);
    v31 = *(unsigned int *)(v3 + 48);
    if ( (int)NetioRetreatNetBufferList(v30, v31, *(unsigned __int16 *)(v25 + 130)) < 0 )
    {
      goto LABEL_47;
    }
    NetioRetreatNetBufferList(v4, (unsigned int)v31, 0LL);
    *(_DWORD *)(v3 + 48) = 0;
    RtlCopyMdlToMdl(
      *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v4 + 8) + 16LL),
      *(_QWORD *)(*(_QWORD *)(v30 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v30 + 8) + 16LL),
      v31,
      (__int64)&v56);
    if ( v56 < v31 )
    {
      goto LABEL_47;
    }
    v33 = (char *)NdisGetDataBuffer(*(PNET_BUFFER *)(v30 + 8), v31, 0LL, 4u, 0);
    v34 = &v33[v51];
    v35 = (const UCHAR *)(v33 + 16);
    v36 = v60;
    *((_DWORD *)v33 + 4) = *(_DWORD *)&v57[v60];
    *(_DWORD *)&v34[v36] = **(_DWORD **)(v3 + 248);
    v34[2] += 4;
    v37 = IppCopyPacket(v3);
    v38 = (__int64)v37;
    if ( !v37 )
    {
LABEL_47:
      NetioDereferenceNetBufferList(v30, 0LL);
      goto LABEL_48;
    }
    *((_BYTE *)v37 + 312) = *(_BYTE *)(v3 + 312);
    *((_BYTE *)v37 + 185) ^= (*(_BYTE *)(v3 + 185) ^ *((_BYTE *)v37 + 185)) & 0x10;
    IppDereferenceLocalAddress(*((_QWORD *)v37 + 27));
    *(_QWORD *)(v38 + 216) = NextHopFromPath;
    if ( *(_DWORD *)NextHopFromPath == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(NextHopFromPath + 32), 1);
    }
    else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
    {
      IppReferenceNeighborEx(NextHopFromPath, 1);
    }
    *(_QWORD *)(v38 + 248) = v35;
    v39 = Ipv4AddressType(v35);
    v40 = *(_QWORD *)v58;
    *(_DWORD *)(v38 + 256) = v39;
    LOBYTE(v39) = *(_BYTE *)(v38 + 185);
    *(_QWORD *)(v38 + 8) = v30;
    *(_QWORD *)(v38 + 280) = v33;
    if ( !IppForwardPackets(
            (__int64)&Ipv4Global,
            v40,
            *(_QWORD *)(NextHopFromPath + 8),
            v38,
            NextHopFromPath,
            1,
            (v39 & 0x10) != 0,
            (int *)&Buf2,
            (_DWORD *)&Buf2 + 1) )
    {
      v41 = Buf2;
      if ( (_DWORD)Buf2 != 257
        && !(unsigned int)IppDiscardReceivedPackets((__int64)&Ipv4Global, Buf2, v38, 0LL, 0LL, 3u, SHIDWORD(Buf2)) )
      {
        IppSendErrorForDiscardReason(v42, &Ipv4Global, v38, v41, 0);
      }
      IppCompleteAndFreePacketList((_QWORD *)v38, 0);
LABEL_48:
      *(_DWORD *)(v3 + 44) = 59;
      v32 = *(_QWORD *)(v3 + 8);
      if ( v32 )
      {
        *(_DWORD *)(v32 + 140) = -1073741285;
      }
      if ( !NextHopFromPath )
      {
        goto LABEL_90;
      }
      goto LABEL_51;
    }
    *(_BYTE *)(v3 + 16) |= 2u;
    if ( *(_DWORD *)NextHopFromPath != 1634496585 )
    {
      IppFragmentPackets((__int64)&Ipv4Global, (_QWORD *)v38);
      goto LABEL_48;
    }
    if ( !(*((_WORD *)v33 + 3) & 0x20 | (unsigned __int16)(8 * __ROR2__(*((_WORD *)v33 + 3) & 0xFF1F, 8))) )
    {
      IppReceiveHeaders((__int64)&Ipv4Global, (_QWORD *)v38);
      goto LABEL_48;
    }
    *(_DWORD *)(v3 + 44) = 44;
    IppCompleteAndFreePacketList((_QWORD *)v38, 0);
    if ( (Feature_3845112121__private_featureState & 0x10) != 0 )
    {
      v43 = Feature_3845112121__private_featureState & 1;
    }
    else
    {
      v43 = Feature_3845112121__private_IsEnabledDeviceUsageNoInline();
    }
    if ( !v43 )
    {
      goto LABEL_99;
    }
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
    {
      v50 = Feature_3845112121__private_featureState & 1;
    }
    else
    {
      v50 = Feature_3845112121__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v50 )
    {
      if ( v53 )
      {
        IppDereferencePath((__int64)v53);
        v53 = 0LL;
        v54 = 0LL;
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
