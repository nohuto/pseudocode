/*
 * XREFs of IppFragmentPackets @ 0x14006C0A0
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1400236D0 (IppHandleNeighborAdvertisement.c)
 *     IppReceivePackets @ 0x14005C4E0 (IppReceivePackets.c)
 *     IppDispatchSendPacketHelper @ 0x14006B7A0 (IppDispatchSendPacketHelper.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x14006DC10 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppIpsL3ForwardNbl @ 0x14006FAE0 (IppIpsL3ForwardNbl.c)
 *     IppHandleNeighborSolicitation @ 0x14008B760 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 *     IppInspectInjectForward @ 0x1400D7D10 (IppInspectInjectForward.c)
 *     IppSetAllNeighborParametersHelper @ 0x1400FE82C (IppSetAllNeighborParametersHelper.c)
 *     IppBatchDpcSendWorker @ 0x140191C20 (IppBatchDpcSendWorker.c)
 *     IppDispatchMfeQueuedPackets @ 0x140195D14 (IppDispatchMfeQueuedPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1401A4A90 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pHandleRedirect @ 0x1401A696C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1401A6CC8 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     IppResolveNeighbor @ 0x14004CA70 (IppResolveNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppCreateStrongClonePacket @ 0x140069BC0 (IppCreateStrongClonePacket.c)
 *     IppFreePacket @ 0x14006CBB0 (IppFreePacket.c)
 *     IppTranslateTransmitToReceiveNbl @ 0x14006CDF0 (IppTranslateTransmitToReceiveNbl.c)
 *     FlpSendPacketsHelper @ 0x14006D030 (FlpSendPacketsHelper.c)
 *     FlSendPackets @ 0x14006D800 (FlSendPackets.c)
 *     IppFreePacketList @ 0x14006D880 (IppFreePacketList.c)
 *     IppLbEnqueueAdaptiveOrWorkerMode @ 0x140075DF8 (IppLbEnqueueAdaptiveOrWorkerMode.c)
 *     IppLbLogAndDropPackets @ 0x140076160 (IppLbLogAndDropPackets.c)
 *     McTemplateK0pqqqbr3br3q_EtwWriteTransfer @ 0x1400761F0 (McTemplateK0pqqqbr3br3q_EtwWriteTransfer.c)
 *     IppCreateLocalAddress @ 0x14008DE3C (IppCreateLocalAddress.c)
 *     IppDoesNeighborNeedResolution @ 0x1400FC2C0 (IppDoesNeighborNeedResolution.c)
 *     IppGroupFragments @ 0x140146E20 (IppGroupFragments.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecIsInboundContextTunnel @ 0x1402816CC (IPSecIsInboundContextTunnel.c)
 */

void __fastcall IppFragmentPackets(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  _QWORD *v3; // r14
  __int64 v5; // r15
  unsigned __int16 v6; // r12
  __int64 v7; // rdi
  __int64 v8; // rax
  char v9; // bl
  __int64 v10; // r13
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _DWORD *v14; // r9
  unsigned __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r9
  int v20; // r8d
  __int64 *v21; // rdx
  unsigned int v22; // eax
  unsigned int LockArray_high; // ecx
  _QWORD *v24; // r10
  int v25; // r8d
  int v26; // r8d
  __int64 v27; // r8
  unsigned __int64 v28; // rdx
  _QWORD *v29; // rcx
  void (__fastcall *v30)(_QWORD, _QWORD, PVOID); // rax
  __int64 v31; // rdi
  unsigned __int16 v32; // bx
  PVOID v33; // r9
  __int64 v34; // rax
  bool v35; // zf
  __int64 (__fastcall *v36)(_QWORD, _QWORD, PVOID, PVOID); // rax
  __int64 v37; // rax
  _QWORD *v38; // rbx
  _QWORD *v39; // rcx
  __int64 *v40; // rdi
  __int64 *v41; // rax
  _QWORD *v42; // rbx
  __int64 v43; // rcx
  unsigned int v44; // r14d
  __int64 v45; // rbx
  unsigned int v46; // r15d
  __int64 v47; // rdi
  _QWORD *v48; // rcx
  KIRQL v49; // di
  unsigned __int64 v50; // rbx
  __int64 v51; // rdx
  _QWORD *v52; // rcx
  int v53; // eax
  __int16 v54; // dx
  char v55; // r12
  __int16 v56; // dx
  UCHAR v57; // al
  _DWORD *v58; // r8
  __int64 v59; // r8
  __int64 LocalAddress; // r12
  int v61; // r11d
  __int64 v62; // rax
  char v63; // al
  char v64; // cl
  __int64 v65; // rax
  __int64 v66; // rcx
  _QWORD *v67; // rax
  __int64 v68; // rbx
  __int64 StrongClonePacket; // rax
  __int64 v70; // rcx
  __int64 v71; // rdx
  _QWORD **v72; // rax
  __int64 v73; // r8
  __int64 v74; // rcx
  void (__fastcall *v75)(__int64, _QWORD, PVOID); // rax
  int Context; // [rsp+28h] [rbp-E0h]
  int v77; // [rsp+50h] [rbp-B8h]
  int v78; // [rsp+58h] [rbp-B0h]
  char Entry; // [rsp+68h] [rbp-A0h]
  unsigned __int16 Entry_2; // [rsp+6Ah] [rbp-9Eh]
  PVOID Entry_8[2]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v82; // [rsp+80h] [rbp-88h]
  __int128 v83; // [rsp+88h] [rbp-80h] BYREF
  __int128 v84; // [rsp+98h] [rbp-70h] BYREF
  __int64 v85; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v86; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v87; // [rsp+C8h] [rbp-40h] BYREF
  PVOID v88[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int128 Parameter; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v90; // [rsp+F8h] [rbp-10h]
  _BYTE v91[128]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v92[128]; // [rsp+188h] [rbp+80h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v3 = a2;
  v5 = 0LL;
  *(_OWORD *)v88 = 0LL;
  *(_OWORD *)Entry_8 = 0LL;
  v83 = 0LL;
  v86 = 0LL;
  v6 = *(_WORD *)(v2 + 6);
  v88[1] = v88;
  Entry_8[1] = Entry_8;
  *((_QWORD *)&v83 + 1) = &v83;
  Entry_2 = v6;
  if ( !a2 )
    return;
  v7 = (__int64)a2;
  do
  {
    v3 = (_QWORD *)*v3;
    v8 = *(_QWORD *)(v7 + 200);
    *(_QWORD *)v7 = 0LL;
    v82 = v3;
    if ( (*(_BYTE *)(v8 + 64) & 0x10) != 0 && (*(_BYTE *)(v7 + 184) & 0x10) == 0 && (*(_BYTE *)(v7 + 185) & 0x20) == 0 )
    {
      v63 = IppGroupFragments(a1);
      v3 = v82;
      if ( v63 )
        goto LABEL_33;
    }
    v9 = 0;
    v10 = *(_QWORD *)(*(_QWORD *)(v7 + 216) + 16LL);
    if ( (*(_BYTE *)(v7 + 184) & 0x10) != 0 )
    {
      v11 = *(_QWORD *)(v7 + 8);
      if ( (*(_DWORD *)(v11 + 136) & 0x400000) != 0 )
      {
        v12 = (_QWORD *)WfpNblInfoGet(v11);
        if ( v12 )
        {
          if ( v12 != MmBadPointer )
          {
            v13 = v12[3];
            if ( v13 )
            {
              if ( (unsigned int)IPSecIsInboundContextTunnel(v13) )
              {
                v9 = 1;
                goto LABEL_13;
              }
            }
          }
        }
      }
    }
    v14 = *(_DWORD **)(v7 + 216);
    v15 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v14[7] == 5 )
    {
      if ( (unsigned int)(v15 - v14[9]) > *(_DWORD *)(*(_QWORD *)(v10 + 8) + 436LL) )
        goto LABEL_93;
    }
    else if ( v14[7] != 6 )
    {
LABEL_93:
      if ( !IppResolveNeighbor(*(_QWORD *)(v7 + 216), v7, 0) )
        goto LABEL_33;
      goto LABEL_12;
    }
    v14[26] = v15;
LABEL_12:
    *(_QWORD *)(v7 + 16) = *(_QWORD *)(v7 + 216) + v6 + 168LL;
LABEL_13:
    (*(void (__fastcall **)(__int64, __int64))(a1 + 208))(v7, v10);
    v16 = *(_QWORD *)(v7 + 8);
    if ( !v16 || *(int *)(v16 + 140) < 0 )
    {
      *(_QWORD *)v88[1] = v7;
      v88[1] = (PVOID)v7;
      goto LABEL_33;
    }
    if ( v9 )
    {
      if ( (unsigned __int8)IppDoesNeighborNeedResolution(*(_QWORD *)(v7 + 216), *(_QWORD *)(v10 + 8))
        && !IppResolveNeighbor(*(_QWORD *)(v7 + 216), v7, 0) )
      {
        goto LABEL_33;
      }
      *(_QWORD *)(v7 + 16) = *(_QWORD *)(v7 + 216) + v6 + 168LL;
    }
    v17 = *(_QWORD *)(*(_QWORD *)(v7 + 216) + 8LL);
    if ( *(_DWORD *)(v17 + 416) && (*(_BYTE *)(v7 + 184) & 0x10) != 0 )
    {
      v59 = *(unsigned int *)(v7 + 256);
      if ( (unsigned int)(v59 - 1) > 3 )
        v59 = 1LL;
      LOBYTE(v78) = 0;
      LOBYTE(v77) = 0;
      LOBYTE(Context) = 17;
      LocalAddress = IppCreateLocalAddress(
                       a1,
                       *(_QWORD *)(v7 + 248),
                       v59,
                       v17,
                       Context,
                       -1,
                       -1,
                       8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                       0LL,
                       v77,
                       v78);
      if ( LocalAddress )
      {
        v64 = *(_BYTE *)(v7 + 184);
        v65 = *(_QWORD *)(v7 + 216);
        *(_QWORD *)(v7 + 216) = LocalAddress;
        Entry = v64;
        *(_BYTE *)(v7 + 184) = v64 | 0x84;
        v66 = *(_QWORD *)(v7 + 8);
        *(_QWORD *)&v84 = v65;
        *(_QWORD *)&v86 = 0LL;
        *((_QWORD *)&v86 + 1) = &v86;
        LODWORD(v65) = *(_DWORD *)(v66 + 144);
        v85 = v66;
        if ( (v65 & 0xC) != 0 && *(_DWORD *)(v7 + 256) == 1 )
          *(_BYTE *)(v7 + 186) |= 8u;
        v67 = *(_QWORD **)(v66 + 8);
        *(_QWORD *)&v87 = v67;
        while ( 1 )
        {
          v82 = v67;
          if ( !v67 )
            break;
          v68 = *v67;
          *v67 = 0LL;
          *(_QWORD *)(v66 + 8) = v67;
          StrongClonePacket = IppCreateStrongClonePacket(v7);
          v70 = v85;
          v71 = StrongClonePacket;
          v72 = (_QWORD **)v82;
          v73 = v87;
          *v82 = v68;
          *(_QWORD *)(v70 + 8) = v73;
          if ( !v71 )
          {
            if ( (_QWORD)v86 )
            {
              IppLbLogAndDropPackets(a1, v86, 264LL, 3758113087LL);
              *(_QWORD *)&v86 = 0LL;
              *((_QWORD *)&v86 + 1) = &v86;
            }
            goto LABEL_126;
          }
          *(_OWORD *)(v71 + 16) = 0LL;
          **((_QWORD **)&v86 + 1) = v71;
          v66 = v85;
          *((_QWORD *)&v86 + 1) = v71;
          v67 = *v72;
        }
        if ( (_QWORD)v86 )
        {
          **((_QWORD **)&v83 + 1) = v86;
          *((_QWORD *)&v83 + 1) = *((_QWORD *)&v86 + 1);
        }
LABEL_126:
        *(_QWORD *)(v7 + 216) = v84;
        *(_BYTE *)(v7 + 184) = Entry & 0x80 | *(_BYTE *)(v7 + 184) & 0x7B;
        IppDereferenceLocalAddress(LocalAddress);
      }
      v6 = Entry_2;
    }
    v18 = *(_QWORD *)(v7 + 8);
    if ( !*(_DWORD *)(v18 + 208) )
    {
      v62 = *(_QWORD *)(v7 + 208);
      if ( v62 )
      {
        *(_QWORD *)(v18 + 208) = *(unsigned int *)(v62 + 12);
        v18 = *(_QWORD *)(v7 + 8);
      }
    }
    if ( v10 != v5 )
    {
      if ( v5 )
      {
        v74 = *(_QWORD *)(v5 + 32);
        v75 = *(void (__fastcall **)(__int64, _QWORD, PVOID))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 120LL) + 24LL)
                                                            + 56LL);
        if ( (char *)v75 == (char *)FlSendPackets )
          FlSendPackets(v74, 0LL, Entry_8[0]);
        else
          v75(v74, 0LL, Entry_8[0]);
        IppFreePacketList(Entry_8[0]);
        Entry_8[0] = 0LL;
        Entry_8[1] = Entry_8;
        v18 = *(_QWORD *)(v7 + 8);
      }
      v5 = v10;
    }
    v19 = *(_QWORD *)(v18 + 160);
    v20 = 0;
    v21 = *(__int64 **)(v18 + 8);
    if ( (_DWORD)v19 )
    {
      if ( (((unsigned int)v19 >> 30) & 1) != 0 )
      {
        if ( (((unsigned int)v19 >> 30) & 1) == 1 )
          v20 = 2;
      }
      else
      {
        v20 = 1;
      }
      goto LABEL_98;
    }
    v22 = *(_DWORD *)(v18 + 320);
    if ( v22 )
    {
      v20 = 3;
LABEL_98:
      v61 = *((_DWORD *)v21 + 21);
      if ( !v19 )
        v19 = *(_QWORD *)(v18 + 320);
      LODWORD(v19) = (v61 + ((unsigned int)v19 & 0xFFFFF) - 1) / ((unsigned int)v19 & 0xFFFFF);
      v22 = v61 + (*((_DWORD *)v21 + 6) - v61) * v19;
      goto LABEL_25;
    }
    for ( ; v21; v21 = (__int64 *)*v21 )
    {
      v22 += *((_DWORD *)v21 + 6);
      LODWORD(v19) = v19 + 1;
    }
LABEL_25:
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v24 = *(_QWORD **)(*(_QWORD *)(v10 + 104) + 8LL * LockArray_high);
    *v24 += (unsigned int)v19;
    v24[1] += v22;
    v25 = v20 - 1;
    if ( v25 && (v26 = v25 - 1) != 0 )
    {
      if ( v26 == 1 )
      {
        ++v24[4];
        v24[5] += v22;
      }
    }
    else
    {
      ++v24[2];
      v24[3] += v22;
    }
    v27 = *(_QWORD *)(a1 + 20264);
    v28 = (unsigned __int64)LockArray_high << 8;
    *(_QWORD *)(v28 + v27 + 48) += (unsigned int)v19;
    *(_QWORD *)(v28 + v27 + 56) += v22;
    if ( *(_DWORD *)(v7 + 256) == 3 )
    {
      *(_QWORD *)(v28 + v27 + 80) += (unsigned int)v19;
      *(_QWORD *)(v28 + v27 + 88) += v22;
    }
    else if ( *(_DWORD *)(v7 + 256) == 4 )
    {
      *(_QWORD *)(v28 + v27 + 104) += (unsigned int)v19;
    }
    *(_QWORD *)Entry_8[1] = v7;
    Entry_8[1] = (PVOID)v7;
LABEL_33:
    v7 = (__int64)v3;
  }
  while ( v3 );
  v29 = Entry_8[0];
  if ( Entry_8[0] )
  {
    v30 = *(void (__fastcall **)(_QWORD, _QWORD, PVOID))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 120LL) + 24LL)
                                                       + 56LL);
    if ( (char *)v30 == (char *)FlSendPackets )
    {
      v31 = *(_QWORD *)(v5 + 32);
      v32 = 2048;
      v33 = Entry_8[0];
      v34 = *(_QWORD *)(*(_QWORD *)(v31 + 72) + 32LL);
      v35 = *(_WORD *)(v34 + 92) == 2;
      v36 = *(__int64 (__fastcall **)(_QWORD, _QWORD, PVOID, PVOID))(v34 + 424);
      if ( !v35 )
        v32 = -31011;
      if ( v36 )
      {
        v37 = v36(*(_QWORD *)(v31 + 72), 0LL, Entry_8[0], Entry_8[0]);
        v29 = Entry_8[0];
        v33 = (PVOID)v37;
      }
      if ( v33 )
      {
        FlpSendPacketsHelper(v31, 0LL, v32);
        goto LABEL_42;
      }
    }
    else
    {
      v30(*(_QWORD *)(v5 + 32), 0LL, Entry_8[0]);
LABEL_42:
      v29 = Entry_8[0];
    }
    if ( v29 )
    {
      do
      {
        v38 = (_QWORD *)*v29;
        IppFreePacket(v29);
        v29 = v38;
      }
      while ( v38 );
    }
  }
  v39 = v88[0];
  if ( v88[0] )
  {
    v85 = 0LL;
    v40 = &v85;
    do
    {
      v41 = (__int64 *)v39[1];
      v42 = (_QWORD *)*v39;
      if ( v41 )
      {
        *v40 = (__int64)v41;
        v40 = v41;
      }
      IppFreePacket(v39);
      v39 = v42;
    }
    while ( v42 );
    if ( v85 )
      NetioDereferenceNetBufferListChain(v85, 0LL);
  }
  v43 = v83;
  if ( (_QWORD)v83 )
  {
    v44 = 0;
    while ( v43 )
    {
      *(_QWORD *)&v87 = 0LL;
      *((_QWORD *)&v87 + 1) = &v87;
      v45 = v43;
      v46 = *(_DWORD *)(*(_QWORD *)(v43 + 8) + 208LL);
      do
      {
        if ( *(_DWORD *)(a1 + 19736) && *(_DWORD *)(*(_QWORD *)(v45 + 8) + 208LL) != v46 )
          break;
        v47 = *(_QWORD *)(*(_QWORD *)(v45 + 216) + 8LL);
        *(_BYTE *)(v45 + 185) &= ~0x40u;
        v48 = (_QWORD *)v83;
        if ( (_QWORD)v83 )
        {
          *(_QWORD *)&v83 = *(_QWORD *)v83;
          *v48 = 0LL;
          if ( *((_QWORD **)&v83 + 1) == v48 )
            *((_QWORD *)&v83 + 1) = &v83;
        }
        if ( byte_14023682C < 0 )
        {
          memset(v91, 0, sizeof(v91));
          memset(v92, 0, sizeof(v92));
          v53 = *(_DWORD *)(v45 + 32);
          if ( v53 == 6 || v53 == 17 )
          {
            v54 = *(_WORD *)(v45 + 190);
            v55 = 1;
          }
          else
          {
            v55 = 0;
            v54 = 0;
          }
          INETADDR_SETSOCKADDR(
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 200) + 40LL) + 28LL),
            (__int64)v92,
            (__int128 *)(v45 + 232),
            scopeid_unspecified.Value,
            v54);
          v56 = v55 ? *(_WORD *)(v45 + 188) : 0;
          INETADDR_SETSOCKADDR(
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 200) + 40LL) + 28LL),
            (__int64)v91,
            **(__int128 ***)(*(_QWORD *)(v45 + 224) + 16LL),
            scopeid_unspecified.Value,
            v56);
          if ( byte_14023682C < 0 )
          {
            v57 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 200) + 40LL) + 28LL));
            McTemplateK0pqqqbr3br3q_EtwWriteTransfer(
              *(_QWORD *)(*(_QWORD *)(v45 + 216) + 8LL),
              v57,
              (_DWORD)v58,
              *(_QWORD *)(v45 + 8),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 216) + 8LL) + 8LL),
              *v58,
              v57,
              (__int64)v92,
              (__int64)v91,
              *(_DWORD *)(v45 + 32));
          }
        }
        IppTranslateTransmitToReceiveNbl(a1, *(_QWORD *)(v45 + 8));
        ++v44;
        *(_QWORD *)(*(_QWORD *)(v45 + 8) + 272LL) = *(unsigned int *)(v47 + 8);
        **((_QWORD **)&v87 + 1) = v45;
        v43 = v83;
        *((_QWORD *)&v87 + 1) = v45;
        v45 = v83;
      }
      while ( (_QWORD)v83 );
      if ( (_QWORD)v87 )
      {
        v35 = *(_DWORD *)(a1 + 19736) == 0;
        v84 = v87;
        if ( v35 )
        {
          Parameter = 0LL;
          v90 = 0LL;
          while ( (_QWORD)v84 )
          {
            v49 = KfRaiseIrql(2u);
            v50 = *(_QWORD *)(*(_QWORD *)(a1 + 20192) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v50);
            if ( (_QWORD)v84 )
            {
              **(_QWORD **)(v50 + 16) = v84;
              *(_QWORD *)(v50 + 16) = *((_QWORD *)&v84 + 1);
            }
            *(_QWORD *)&v84 = 0LL;
            *((_QWORD *)&v84 + 1) = &v84;
            if ( !*(_BYTE *)(v50 + 28) )
            {
              *(_BYTE *)(v50 + 28) = 1;
              Parameter = v50;
              LOBYTE(v90) = v49;
              KeExpandKernelStackAndCalloutEx(IppLbTransmitStackCallout, &Parameter, 0x4800uLL, 0, *(PVOID *)(v50 + 32));
              v51 = *(_QWORD *)(v50 + 8);
              v52 = (_QWORD *)(v50 + 8);
              if ( v51 )
              {
                **((_QWORD **)&v84 + 1) = v51;
                *((_QWORD *)&v84 + 1) = *(_QWORD *)(v50 + 16);
              }
              *v52 = 0LL;
              *(_QWORD *)(v50 + 16) = v52;
              *(_BYTE *)(v50 + 28) &= ~1u;
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v50);
            KeLowerIrql(v49);
          }
        }
        else
        {
          IppLbEnqueueAdaptiveOrWorkerMode(a1, &v84, v44, v46);
        }
        v43 = v83;
      }
    }
  }
}
