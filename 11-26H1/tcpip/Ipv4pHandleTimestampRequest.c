/*
 * XREFs of Ipv4pHandleTimestampRequest @ 0x1401A35EC
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1400F8950 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppSendDatagrams @ 0x14001DE08 (IppSendDatagrams.c)
 *     LogIcmpSendDrop @ 0x140023D90 (LogIcmpSendDrop.c)
 *     LogIcmpReceiveDrop @ 0x140024E78 (LogIcmpReceiveDrop.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppGetNextHopFromPath @ 0x14003B310 (IppGetNextHopFromPath.c)
 *     _IppDereferencePath @ 0x140056410 (_IppDereferencePath.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppNetAllocate @ 0x1400FB034 (IppNetAllocate.c)
 *     IppRouteToDestinationInternal @ 0x140129BB4 (IppRouteToDestinationInternal.c)
 *     IppGetMillisecondsFromMidnight @ 0x14018F920 (IppGetMillisecondsFromMidnight.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall Ipv4pHandleTimestampRequest(__int64 a1, __int64 a2)
{
  __int64 v3; // r13
  __int64 v4; // rax
  __int64 *v5; // rcx
  struct _NET_BUFFER *v6; // rdi
  unsigned int v7; // edi
  int v8; // r14d
  int v9; // ebx
  int v10; // eax
  __int64 *v11; // r12
  int v12; // esi
  __int64 NextHopFromPath; // rax
  int v14; // ebx
  __int64 v15; // r8
  _WORD *v16; // rbx
  int MillisecondsFromMidnight; // eax
  char v18; // al
  __int64 v19; // [rsp+60h] [rbp-A0h]
  __int64 v20; // [rsp+68h] [rbp-98h]
  struct _NET_BUFFER *v21; // [rsp+70h] [rbp-90h]
  __int64 v22; // [rsp+78h] [rbp-88h] BYREF
  int v23[2]; // [rsp+80h] [rbp-80h]
  __int64 v24[34]; // [rsp+90h] [rbp-70h] BYREF
  int v26; // [rsp+1B8h] [rbp+B8h]
  __int64 *v27; // [rsp+1C0h] [rbp+C0h] BYREF
  _WORD *v28; // [rsp+1C8h] [rbp+C8h] BYREF

  v27 = 0LL;
  v28 = 0LL;
  memset(v24, 0, 0xD0uLL);
  v3 = *(_QWORD *)(a2 + 216);
  v4 = *(_QWORD *)(a2 + 8);
  v5 = *(__int64 **)(v3 + 8);
  v22 = 0LL;
  v6 = *(struct _NET_BUFFER **)(v4 + 8);
  *(_DWORD *)(v4 + 140) = 0;
  *(_QWORD *)v23 = v5;
  v21 = v6;
  if ( *(_DWORD *)(v3 + 24) != 1 )
  {
    v7 = 10;
    v8 = -536854126;
    goto LABEL_24;
  }
  if ( v6->DataLength < 0x14 )
  {
    v7 = 15;
    v8 = -536854125;
    goto LABEL_24;
  }
  v9 = 1;
  v26 = 1;
  v19 = 0LL;
  v20 = *(_QWORD *)(a2 + 264);
  v10 = IppRouteToDestinationInternal(*v5, v20, v5, v3, (__int64)&v27);
  v11 = v27;
  v12 = v10;
  if ( v10 < 0 )
  {
    v7 = 13;
    v8 = -536854124;
    goto LABEL_19;
  }
  NextHopFromPath = IppGetNextHopFromPath(v27);
  if ( NextHopFromPath )
  {
    if ( *(_DWORD *)NextHopFromPath == 1634496585 )
    {
      v14 = *(_DWORD *)(NextHopFromPath + 24);
      IppDereferenceLocalAddress(NextHopFromPath);
      if ( v14 == 4 )
      {
        v7 = 10;
        v8 = -536854123;
LABEL_18:
        v9 = v26;
        goto LABEL_19;
      }
    }
    else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
    {
      IppDereferenceNeighbor((volatile signed __int64 *)NextHopFromPath);
    }
  }
  v9 = 0;
  v8 = -536850433;
  v26 = 0;
  NetioAdvanceNetBuffer(v6, 8u);
  *(_DWORD *)(a2 + 48) += 8;
  v12 = IppNetAllocate(v24, (PVOID *)&v28, 0x24u, 0x14u);
  if ( v12 >= 0 )
  {
    v7 = 44;
    v16 = v28;
    v19 = v24[0];
    *v28 = 14;
    v16[2] = *(_WORD *)(a1 + 4);
    v16[3] = *(_WORD *)(a1 + 6);
    v16[1] = 0;
    RtlCopyMdlToBuffer(v21->MdlChain, v21->DataOffset, v16 + 4, 4LL, &v22);
    MillisecondsFromMidnight = IppGetMillisecondsFromMidnight();
    *((_DWORD *)v16 + 3) = MillisecondsFromMidnight;
    *((_DWORD *)v16 + 4) = MillisecondsFromMidnight;
    LOWORD(v24[7]) = 1;
    v24[14] = *v11;
    v24[18] = v20;
    LODWORD(v24[17]) = scopeid_unspecified;
    LOWORD(v24[6]) = 2;
    HIDWORD(v24[6]) = 0;
    IppSendDatagrams((__int64)&Ipv4Global, (__int64)v24);
    ++dword_140222CD8;
    ++dword_140222D18;
    goto LABEL_18;
  }
  if ( byte_140236823 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v15,
      L"IPv4 timestamp reply packet (IPNG)");
  v7 = 35;
LABEL_19:
  if ( v11 )
    IppDereferencePath((__int64)v11);
  if ( v7 != 44 )
  {
    if ( v9 == 1 )
    {
      if ( v12 < 0 )
      {
        v18 = v12;
        goto LABEL_26;
      }
LABEL_24:
      v18 = 27;
LABEL_26:
      LogIcmpReceiveDrop((__int64)&Ipv4Global, 13, *(_BYTE *)(a1 + 1), v7, v18, (__int64 *)a2, 8, v8);
      return;
    }
    if ( v12 >= 0 )
      v12 = -1073741285;
    LogIcmpSendDrop(
      (__int64)&Ipv4Global,
      13,
      *(unsigned __int8 *)(a1 + 1),
      v7,
      v12,
      ***(_DWORD ***)v23,
      v20,
      **(void ***)(v3 + 16),
      *(_DWORD **)v23,
      v19,
      v19 != 0 ? 8 : 0,
      v8);
  }
}
