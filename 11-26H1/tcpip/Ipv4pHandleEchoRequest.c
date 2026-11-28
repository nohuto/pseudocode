/*
 * XREFs of Ipv4pHandleEchoRequest @ 0x1400FA310
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1400F8950 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppGetScopeId @ 0x14001A4E0 (IppGetScopeId.c)
 *     IppSendControl @ 0x14001D9C4 (IppSendControl.c)
 *     LogIcmpSendDrop @ 0x140023D90 (LogIcmpSendDrop.c)
 *     LogIcmpReceiveDrop @ 0x140024E78 (LogIcmpReceiveDrop.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppGetNextHopFromPath @ 0x14003B310 (IppGetNextHopFromPath.c)
 *     _IppDereferencePath @ 0x140056410 (_IppDereferencePath.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppRouteToDestination @ 0x14005A620 (IppRouteToDestination.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInternalQueryAncillaryData @ 0x1400ECC48 (IppInternalQueryAncillaryData.c)
 *     IppNetAllocate @ 0x1400FB034 (IppNetAllocate.c)
 *     IppGetAncillaryDataLength @ 0x14010AF70 (IppGetAncillaryDataLength.c)
 *     IpNlpReverseRoutingHeader @ 0x14018D80C (IpNlpReverseRoutingHeader.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall Ipv4pHandleEchoRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // r13
  int v6; // edi
  _DWORD *v7; // rcx
  struct _NET_BUFFER *v8; // r14
  int *v9; // rax
  void *v10; // rbx
  char *Pool2; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbx
  unsigned int ScopeId; // eax
  void *v15; // rdi
  int v16; // edx
  int *NextHopFromPath; // rax
  __int64 v18; // rbx
  unsigned int v19; // ecx
  int v20; // ebx
  __int64 v21; // r8
  int v22; // eax
  __int64 v23; // r8
  int v24; // eax
  __int64 v25; // [rsp+20h] [rbp-E0h]
  _DWORD *v26; // [rsp+60h] [rbp-A0h]
  __int64 *v27; // [rsp+68h] [rbp-98h] BYREF
  void *v28; // [rsp+70h] [rbp-90h]
  __int64 v29; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v30[2]; // [rsp+80h] [rbp-80h] BYREF
  char *v31; // [rsp+88h] [rbp-78h]
  __int64 v32; // [rsp+90h] [rbp-70h] BYREF
  __int64 v33[36]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v35; // [rsp+1D8h] [rbp+D8h] BYREF
  int v36; // [rsp+1E0h] [rbp+E0h]
  unsigned int v37; // [rsp+1E8h] [rbp+E8h] BYREF

  v27 = 0LL;
  memset(v33, 0, 0xD8uLL);
  v4 = *(_QWORD *)(a2 + 8);
  v5 = *(_QWORD *)(a2 + 216);
  v6 = 0;
  v29 = 0LL;
  v36 = 0;
  v7 = *(_DWORD **)(v5 + 8);
  v32 = 0LL;
  v8 = *(struct _NET_BUFFER **)(v4 + 8);
  *(_DWORD *)(v4 + 140) = 0;
  v9 = *(int **)(a2 + 200);
  v26 = v7;
  if ( v9 )
  {
    v6 = *v9;
    v36 = *v9;
  }
  if ( (unsigned int)(*(_DWORD *)(v5 + 24) - 3) <= 1 )
  {
    LogIcmpReceiveDrop((__int64)&Ipv4Global, *(_BYTE *)a1, *(_BYTE *)(a1 + 1), 0xAu, 7, (__int64 *)a2, 8, -536854155);
    return;
  }
  v10 = *(void **)(a2 + 264);
  Pool2 = 0LL;
  v28 = v10;
  if ( !*(_BYTE *)(a2 + 312) )
    goto LABEL_5;
  v35 = 0;
  v30[1] = 0;
  IppGetAncillaryDataLength((unsigned int)&Ipv4Global, (unsigned int)&IcmpEchoRequestSessionState, a2, 0, (__int64)&v35);
  Pool2 = (char *)ExAllocatePool2(64LL, v35, 1735290953LL);
  if ( Pool2 )
  {
    v37 = v35;
    v24 = IppInternalQueryAncillaryData(
            (__int64)&Ipv4Global,
            a2,
            (__int64)&IcmpEchoRequestSessionState,
            &v37,
            (__int64)Pool2);
    if ( v24 < 0 )
    {
      LogIcmpSendDrop((__int64)&Ipv4Global, 0, 0, 0x10u, v24, v6, **(_QWORD **)(v5 + 16), v10, v26, 0LL, 0, -536854153);
      goto LABEL_24;
    }
    v30[0] = 0;
    v31 = Pool2 + 16;
    IpNlpReverseRoutingHeader(v30);
    v7 = v26;
    LODWORD(v33[9]) = v35;
    v33[10] = (__int64)Pool2;
LABEL_5:
    v12 = v5;
    v13 = *(_QWORD *)v7;
    if ( *(_DWORD *)(v5 + 24) != 1 )
      v12 = 0LL;
    ScopeId = IppGetScopeId(v7, (__int64)v28);
    v25 = v12;
    v15 = v28;
    v16 = IppRouteToDestination(v13, (__int64)v28, ScopeId, (__int64)v26, v25, (__int64)&v27);
    if ( v16 < 0 )
    {
      LogIcmpSendDrop((__int64)&Ipv4Global, 0, 0, 0xDu, v16, v36, **(_QWORD **)(v5 + 16), v15, v26, 0LL, 0, -536854152);
LABEL_14:
      if ( !Pool2 )
        return;
LABEL_24:
      ExFreePoolWithTag(Pool2, 0);
      return;
    }
    NextHopFromPath = (int *)IppGetNextHopFromPath(v27);
    v18 = (__int64)NextHopFromPath;
    if ( NextHopFromPath )
    {
      v22 = *NextHopFromPath;
      if ( v22 == 1634496585 )
      {
        if ( *(_DWORD *)(v18 + 24) == 4 )
        {
          LogIcmpSendDrop(
            (__int64)&Ipv4Global,
            0,
            0,
            0xAu,
            -1073741305,
            v36,
            **(_QWORD **)(v5 + 16),
            v15,
            v26,
            0LL,
            0,
            -536854151);
          if ( *(_DWORD *)v18 == 1634496585 )
          {
            IppDereferenceLocalAddress(v18);
          }
          else if ( *(_DWORD *)v18 == 1701736521 )
          {
            IppDereferenceNeighbor((volatile signed __int64 *)v18);
          }
          goto LABEL_13;
        }
        IppDereferenceLocalAddress(v18);
      }
      else if ( v22 == 1701736521 )
      {
        IppDereferenceNeighbor((volatile signed __int64 *)v18);
      }
    }
    v19 = v8->CurrentMdlOffset + 8;
    if ( v19 >= *(_DWORD *)(v8->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v8, 8u, 0, 0LL);
    }
    else
    {
      v8->DataOffset += 8;
      v8->DataLength -= 8;
      v8->CurrentMdlOffset = v19;
    }
    *(_DWORD *)(a2 + 48) += 8;
    v20 = IppNetAllocate(v33, &v29, 44LL, v8->DataLength);
    if ( v20 < 0 )
    {
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v21,
          L"IPv4 echo reply packet (IPNG)");
      LogIcmpSendDrop((__int64)&Ipv4Global, 0, 0, 0x23u, v20, v36, **(_QWORD **)(v5 + 16), v15, v26, 0LL, 0, -536854150);
    }
    else
    {
      RtlCopyMdlToBuffer(v8->MdlChain, v8->DataOffset, v29, v8->DataLength, &v32);
      v33[14] = *v27;
      LODWORD(v33[17]) = scopeid_unspecified;
      v33[18] = (__int64)v15;
      LOBYTE(v33[26]) = 0;
      HIDWORD(v33[26]) = *(_DWORD *)(a1 + 4);
      IppSendControl(0, (__int64)&Ipv4Global, v33);
    }
LABEL_13:
    IppDereferencePath((__int64)v27);
    goto LABEL_14;
  }
  if ( byte_140236823 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v23,
      L"ICMP echo reply ancillary data (IPNG)");
  LogIcmpSendDrop(
    (__int64)&Ipv4Global,
    0,
    0,
    0x23u,
    -1073741670,
    v6,
    **(_QWORD **)(v5 + 16),
    v10,
    v26,
    0LL,
    0,
    -536854154);
}
