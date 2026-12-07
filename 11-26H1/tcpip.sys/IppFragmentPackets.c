/*
 * XREFs of IppFragmentPackets
 * Callers:
 *     IppBatchDpcSendWorker
 *     IppDequeueForwardInjectedPacketsAtDpc
 *     IppDispatchMfeQueuedPackets
 *     IppDispatchSendPacketHelper
 *     IppHandleNeighborAdvertisement
 *     IppHandleNeighborSolicitation
 *     IppInspectInjectForward
 *     IppIpsL3ForwardNbl
 *     IppReceivePackets
 *     IppSetAllNeighborParametersHelper
 *     Ipv4pReceiveRoutingHeader
 *     Ipv6pHandleRedirect
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pHandleRouterSolicitation
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     FlpSendPacketsHelper
 *     FlSendPackets
 *     INETADDR_SETSOCKADDR
 *     IppCreateLocalAddress
 *     IppCreateStrongClonePacket
 *     IppDereferenceLocalAddress
 *     IppDoesNeighborNeedResolution
 *     IppFreePacket
 *     IppFreePacketList
 *     IppGroupFragments
 *     IppLbEnqueueAdaptiveOrWorkerMode
 *     IppLbLogAndDropPackets
 *     IppResolveNeighbor
 *     IppTranslateTransmitToReceiveNbl
 *     IPSecIsInboundContextTunnel
 *     McTemplateK0pqqqbr3br3q_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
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
  _DWORD *v13; // rcx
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
  void (__fastcall *v30)(__int64, unsigned __int8, _QWORD *); // rax
  __int64 v31; // rdi
  unsigned __int16 v32; // bx
  _QWORD *v33; // r9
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
  int v44; // r14d
  __int64 v45; // rbx
  unsigned int v46; // r15d
  __int64 v47; // rdi
  _QWORD *v48; // rcx
  KIRQL v49; // di
  unsigned __int64 v50; // rbx
  __int64 v51; // rdx
  _QWORD *v52; // rcx
  int v53; // eax
  USHORT v54; // dx
  char v55; // r12
  USHORT v56; // dx
  UCHAR v57; // al
  __int64 v58; // rcx
  _DWORD *v59; // r8
  int v60; // r8d
  _DWORD *LocalAddress; // r12
  int v62; // r11d
  __int64 v63; // rax
  char v64; // al
  char v65; // cl
  __int64 v66; // rax
  __int64 v67; // rcx
  _QWORD *v68; // rax
  __int64 v69; // rbx
  _QWORD *StrongClonePacket; // rax
  __int64 v71; // rcx
  _QWORD *v72; // rdx
  _QWORD **v73; // rax
  __int64 v74; // r8
  __int64 v75; // rcx
  void (__fastcall *v76)(__int64, unsigned __int8, _QWORD *); // rax
  PVOID Context; // [rsp+28h] [rbp-E0h]
  __int64 v78; // [rsp+30h] [rbp-D8h]
  __int64 v79; // [rsp+38h] [rbp-D0h]
  __int64 v80; // [rsp+50h] [rbp-B8h]
  char Entry; // [rsp+68h] [rbp-A0h]
  unsigned __int16 Entry_2; // [rsp+6Ah] [rbp-9Eh]
  PVOID Entry_8[2]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v84; // [rsp+80h] [rbp-88h] BYREF
  __int128 v85; // [rsp+88h] [rbp-80h] BYREF
  __int128 v86; // [rsp+98h] [rbp-70h] BYREF
  __int64 v87; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v88; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v89; // [rsp+C8h] [rbp-40h] BYREF
  PVOID v90[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int128 Parameter; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v92; // [rsp+F8h] [rbp-10h]
  sockaddr v93[8]; // [rsp+108h] [rbp+0h] BYREF
  sockaddr a[8]; // [rsp+188h] [rbp+80h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v3 = a2;
  v5 = 0LL;
  *(_OWORD *)v90 = 0LL;
  *(_OWORD *)Entry_8 = 0LL;
  v85 = 0LL;
  v88 = 0LL;
  v6 = *(_WORD *)(v2 + 6);
  v90[1] = v90;
  Entry_8[1] = Entry_8;
  *((_QWORD *)&v85 + 1) = &v85;
  Entry_2 = v6;
  if ( !a2 )
  {
    return;
  }
  v7 = (__int64)a2;
  do
  {
    v3 = (_QWORD *)*v3;
    v8 = *(_QWORD *)(v7 + 200);
    *(_QWORD *)v7 = 0LL;
    v84 = v3;
    if ( (*(_BYTE *)(v8 + 64) & 0x10) != 0 && (*(_BYTE *)(v7 + 184) & 0x10) == 0 && (*(_BYTE *)(v7 + 185) & 0x20) == 0 )
    {
      v64 = IppGroupFragments(a1, (_QWORD *)v7, &v84);
      v3 = v84;
      if ( v64 )
      {
        goto LABEL_33;
      }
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
            v13 = (_DWORD *)v12[3];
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
    v15 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    if ( v14[7] == 5 )
    {
      if ( (unsigned int)(v15 - v14[9]) > *(_DWORD *)(*(_QWORD *)(v10 + 8) + 436LL) )
      {
        goto LABEL_93;
      }
    }
    else if ( v14[7] != 6 )
    {
LABEL_93:
      if ( !(unsigned __int8)IppResolveNeighbor(*(_QWORD *)(v7 + 216), v7, 0LL, 0LL) )
      {
        goto LABEL_33;
      }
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
      *(_QWORD *)v90[1] = v7;
      v90[1] = (PVOID)v7;
      goto LABEL_33;
    }
    if ( v9 )
    {
      if ( IppDoesNeighborNeedResolution(*(_DWORD **)(v7 + 216), *(_QWORD *)(v10 + 8))
        && !(unsigned __int8)IppResolveNeighbor(*(_QWORD *)(v7 + 216), v7, 0LL, 0LL) )
      {
        goto LABEL_33;
      }
      *(_QWORD *)(v7 + 16) = *(_QWORD *)(v7 + 216) + v6 + 168LL;
    }
    v17 = *(_QWORD *)(*(_QWORD *)(v7 + 216) + 8LL);
    if ( *(_DWORD *)(v17 + 416) && (*(_BYTE *)(v7 + 184) & 0x10) != 0 )
    {
      v60 = *(_DWORD *)(v7 + 256);
      if ( (unsigned int)(v60 - 1) > 3 )
      {
        v60 = 1;
      }
      LocalAddress = IppCreateLocalAddress(
                       a1,
                       *(const void **)(v7 + 248),
                       v60,
                       (volatile signed __int64 *)v17,
                       17,
                       -1,
                       -1,
                       8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                       0LL,
                       0,
                       0);
      if ( LocalAddress )
      {
        v65 = *(_BYTE *)(v7 + 184);
        v66 = *(_QWORD *)(v7 + 216);
        *(_QWORD *)(v7 + 216) = LocalAddress;
        Entry = v65;
        *(_BYTE *)(v7 + 184) = v65 | 0x84;
        v67 = *(_QWORD *)(v7 + 8);
        *(_QWORD *)&v86 = v66;
        *(_QWORD *)&v88 = 0LL;
        *((_QWORD *)&v88 + 1) = &v88;
        LODWORD(v66) = *(_DWORD *)(v67 + 144);
        v87 = v67;
        if ( (v66 & 0xC) != 0 && *(_DWORD *)(v7 + 256) == 1 )
        {
          *(_BYTE *)(v7 + 186) |= 8u;
        }
        v68 = *(_QWORD **)(v67 + 8);
        *(_QWORD *)&v89 = v68;
        while ( 1 )
        {
          v84 = v68;
          if ( !v68 )
          {
            break;
          }
          v69 = *v68;
          *v68 = 0LL;
          *(_QWORD *)(v67 + 8) = v68;
          StrongClonePacket = IppCreateStrongClonePacket(v7);
          v71 = v87;
          v72 = StrongClonePacket;
          v73 = (_QWORD **)v84;
          v74 = v89;
          *v84 = v69;
          *(_QWORD *)(v71 + 8) = v74;
          if ( !v72 )
          {
            if ( (_QWORD)v88 )
            {
              IppLbLogAndDropPackets(a1, (_QWORD *)v88, 264, -536854209);
              *(_QWORD *)&v88 = 0LL;
              *((_QWORD *)&v88 + 1) = &v88;
            }
            goto LABEL_126;
          }
          *((_OWORD *)v72 + 1) = 0LL;
          **((_QWORD **)&v88 + 1) = v72;
          v67 = v87;
          *((_QWORD *)&v88 + 1) = v72;
          v68 = *v73;
        }
        if ( (_QWORD)v88 )
        {
          **((_QWORD **)&v85 + 1) = v88;
          *((_QWORD *)&v85 + 1) = *((_QWORD *)&v88 + 1);
        }
LABEL_126:
        *(_QWORD *)(v7 + 216) = v86;
        *(_BYTE *)(v7 + 184) = Entry & 0x80 | *(_BYTE *)(v7 + 184) & 0x7B;
        IppDereferenceLocalAddress((__int64)LocalAddress);
      }
      v6 = Entry_2;
    }
    v18 = *(_QWORD *)(v7 + 8);
    if ( !*(_DWORD *)(v18 + 208) )
    {
      v63 = *(_QWORD *)(v7 + 208);
      if ( v63 )
      {
        *(_QWORD *)(v18 + 208) = *(unsigned int *)(v63 + 12);
        v18 = *(_QWORD *)(v7 + 8);
      }
    }
    if ( v10 != v5 )
    {
      if ( v5 )
      {
        v75 = *(_QWORD *)(v5 + 32);
        v76 = *(void (__fastcall **)(__int64, unsigned __int8, _QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8)
                                                                                                + 120LL)
                                                                                    + 24LL)
                                                                        + 56LL);
        if ( v76 == FlSendPackets )
        {
          FlSendPackets(v75, 0, (_QWORD *)Entry_8[0]);
        }
        else
        {
          v76(v75, 0, (_QWORD *)Entry_8[0]);
        }
        IppFreePacketList((_QWORD *)Entry_8[0]);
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
        {
          v20 = 2;
        }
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
      v62 = *((_DWORD *)v21 + 21);
      if ( !v19 )
      {
        v19 = *(_QWORD *)(v18 + 320);
      }
      LODWORD(v19) = (v62 + ((unsigned int)v19 & 0xFFFFF) - 1) / ((unsigned int)v19 & 0xFFFFF);
      v22 = v62 + (*((_DWORD *)v21 + 6) - v62) * v19;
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
    v30 = *(void (__fastcall **)(__int64, unsigned __int8, _QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 120LL)
                                                                                + 24LL)
                                                                    + 56LL);
    if ( v30 == FlSendPackets )
    {
      v31 = *(_QWORD *)(v5 + 32);
      v32 = 2048;
      v33 = Entry_8[0];
      v34 = *(_QWORD *)(*(_QWORD *)(v31 + 72) + 32LL);
      v35 = *(_WORD *)(v34 + 92) == 2;
      v36 = *(__int64 (__fastcall **)(_QWORD, _QWORD, PVOID, PVOID))(v34 + 424);
      if ( !v35 )
      {
        v32 = -31011;
      }
      if ( v36 )
      {
        v37 = v36(*(_QWORD *)(v31 + 72), 0LL, Entry_8[0], Entry_8[0]);
        v29 = Entry_8[0];
        v33 = (_QWORD *)v37;
      }
      if ( v33 )
      {
        FlpSendPacketsHelper(v31, 0, v32, v33);
        goto LABEL_42;
      }
    }
    else
    {
      v30(*(_QWORD *)(v5 + 32), 0, (_QWORD *)Entry_8[0]);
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
  v39 = v90[0];
  if ( v90[0] )
  {
    v87 = 0LL;
    v40 = &v87;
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
    if ( v87 )
    {
      NetioDereferenceNetBufferListChain(v87, 0LL);
    }
  }
  v43 = v85;
  if ( (_QWORD)v85 )
  {
    v44 = 0;
    while ( v43 )
    {
      *(_QWORD *)&v89 = 0LL;
      *((_QWORD *)&v89 + 1) = &v89;
      v45 = v43;
      v46 = *(_DWORD *)(*(_QWORD *)(v43 + 8) + 208LL);
      do
      {
        if ( *(_DWORD *)(a1 + 19736) && *(_DWORD *)(*(_QWORD *)(v45 + 8) + 208LL) != v46 )
        {
          break;
        }
        v47 = *(_QWORD *)(*(_QWORD *)(v45 + 216) + 8LL);
        *(_BYTE *)(v45 + 185) &= ~0x40u;
        v48 = (_QWORD *)v85;
        if ( (_QWORD)v85 )
        {
          *(_QWORD *)&v85 = *(_QWORD *)v85;
          *v48 = 0LL;
          if ( *((_QWORD **)&v85 + 1) == v48 )
          {
            *((_QWORD *)&v85 + 1) = &v85;
          }
        }
        if ( unk_14023682C < 0 )
        {
          memset(v93, 0, sizeof(v93));
          memset(a, 0, sizeof(a));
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
            a,
            (const void *)(v45 + 232),
            scopeid_unspecified,
            v54);
          v56 = v55 ? *(_WORD *)(v45 + 188) : 0;
          INETADDR_SETSOCKADDR(
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 200) + 40LL) + 28LL),
            v93,
            **(const void ***)(*(_QWORD *)(v45 + 224) + 16LL),
            scopeid_unspecified,
            v56);
          if ( unk_14023682C < 0 )
          {
            v57 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 200) + 40LL) + 28LL));
            v58 = *(_QWORD *)(*(_QWORD *)(v45 + 216) + 8LL);
            LODWORD(v80) = *(_DWORD *)(v45 + 32);
            LODWORD(v79) = v57;
            LODWORD(v78) = *v59;
            LODWORD(Context) = *(_DWORD *)(v58 + 8);
            McTemplateK0pqqqbr3br3q_EtwWriteTransfer(
              v58,
              v57,
              (__int64)v59,
              *(_QWORD *)(v45 + 8),
              Context,
              v78,
              v79,
              a,
              v93,
              v80);
          }
        }
        IppTranslateTransmitToReceiveNbl(a1, *(_QWORD *)(v45 + 8));
        ++v44;
        *(_QWORD *)(*(_QWORD *)(v45 + 8) + 272LL) = *(unsigned int *)(v47 + 8);
        **((_QWORD **)&v89 + 1) = v45;
        v43 = v85;
        *((_QWORD *)&v89 + 1) = v45;
        v45 = v85;
      }
      while ( (_QWORD)v85 );
      if ( (_QWORD)v89 )
      {
        v35 = *(_DWORD *)(a1 + 19736) == 0;
        v86 = v89;
        if ( v35 )
        {
          Parameter = 0LL;
          v92 = 0LL;
          while ( (_QWORD)v86 )
          {
            v49 = KfRaiseIrql(2u);
            v50 = *(_QWORD *)(*(_QWORD *)(a1 + 20192) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v50);
            if ( (_QWORD)v86 )
            {
              **(_QWORD **)(v50 + 16) = v86;
              *(_QWORD *)(v50 + 16) = *((_QWORD *)&v86 + 1);
            }
            *(_QWORD *)&v86 = 0LL;
            *((_QWORD *)&v86 + 1) = &v86;
            if ( !*(_BYTE *)(v50 + 28) )
            {
              *(_BYTE *)(v50 + 28) = 1;
              Parameter = v50;
              LOBYTE(v92) = v49;
              KeExpandKernelStackAndCalloutEx(IppLbTransmitStackCallout, &Parameter, 0x4800uLL, 0, *(PVOID *)(v50 + 32));
              v51 = *(_QWORD *)(v50 + 8);
              v52 = (_QWORD *)(v50 + 8);
              if ( v51 )
              {
                **((_QWORD **)&v86 + 1) = v51;
                *((_QWORD *)&v86 + 1) = *(_QWORD *)(v50 + 16);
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
          IppLbEnqueueAdaptiveOrWorkerMode(a1, (__int64)&v86, v44, v46);
        }
        v43 = v85;
      }
    }
  }
}
