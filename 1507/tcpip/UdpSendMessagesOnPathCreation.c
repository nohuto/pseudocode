/*
 * XREFs of UdpSendMessagesOnPathCreation @ 0x1C005C980
 * Callers:
 *     UdpSendMessages @ 0x1C005C290 (UdpSendMessages.c)
 *     UdpSendOnJoinPathComplete @ 0x1C0133984 (UdpSendOnJoinPathComplete.c)
 * Callees:
 *     WfpAleFastUdpInspection @ 0x1C0008FE0 (WfpAleFastUdpInspection.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     UdpDereferenceEndpoint @ 0x1C00590EC (UdpDereferenceEndpoint.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     InetQueryPathInfoAf @ 0x1C009D350 (InetQueryPathInfoAf.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C0117A44 (TcpipEtwTransferActivity.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011A6F4 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C011BA88 (TcpipTransferActivityIDToNBL.c)
 *     Template_qpqbqbqqq @ 0x1C011C388 (Template_qpqbqbqqq.c)
 *     NlppNextHopAddressType @ 0x1C011C65C (NlppNextHopAddressType.c)
 *     Template_pqqqbqbq @ 0x1C01338B0 (Template_pqqqbqbq.c)
 *     InetCleanupAf @ 0x1C018CD54 (InetCleanupAf.c)
 */

__int64 __fastcall UdpSendMessagesOnPathCreation(
        int PathInfoAf,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned __int16 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        int a14,
        __int64 a15)
{
  __int64 v16; // rcx
  __int64 v17; // rsi
  __int64 v18; // rbx
  __int64 v19; // rdi
  __int64 v20; // r13
  int v21; // eax
  bool v22; // r15
  __int64 v23; // rdx
  _QWORD *v24; // rcx
  __int64 v25; // rcx
  char *v26; // rax
  __int64 v27; // rcx
  unsigned __int64 v28; // rax
  __int64 *v29; // rax
  __int64 v30; // r8
  __int64 v31; // rdx
  struct _MDL *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  char *v35; // rdx
  char *v36; // rcx
  __int64 *v37; // rcx
  _QWORD *v38; // rbx
  __int64 v39; // rcx
  _QWORD *v40; // rbx
  __int16 v41; // dx
  char *v42; // r15
  struct _MDL *v43; // rax
  _BYTE *v44; // rcx
  void (__fastcall *v45)(__int64, _DWORD *, __int64); // rbx
  struct _KPROCESS *v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rbx
  _DWORD *v49; // r15
  _DWORD *v50; // r15
  __int16 v51; // r15
  _QWORD *v52; // rax
  __int64 v53; // r14
  __int16 v55; // ax
  _QWORD *v56; // rax
  __int64 v57; // rbx
  __int64 v58; // rax
  __int64 v59; // rcx
  unsigned int v60; // eax
  __int64 v61; // r8
  signed __int64 v62; // rsi
  signed __int64 v63; // r15
  _DWORD *v64; // rcx
  unsigned int ProcessId; // eax
  __int64 v66; // rdx
  __int64 v67; // rcx
  ADDRESS_FAMILY *v68; // rbx
  ADDRESS_FAMILY *v69; // r14
  UCHAR v70; // al
  __int64 v71; // rdx
  int v72; // r9d
  __int64 v73; // r8
  __int64 v74; // rdx
  __int64 NetBufferMdlAndData; // rax
  __int64 v76; // rax
  char *v77; // rax
  __int64 v78; // rcx
  ULONG v79; // r10d
  struct _MDL *Mdl; // rax
  struct _MDL *v81; // rax
  unsigned __int64 v82; // r8
  struct _MDL *Next; // rdx
  unsigned __int64 v84; // r9
  PMDL v85; // rax
  ULONG v86; // eax
  __int64 v87; // rcx
  ADDRESS_FAMILY *v88; // rbx
  ADDRESS_FAMILY *v89; // r15
  ADDRESS_FAMILY v90; // cx
  UCHAR v91; // al
  int v92; // ecx
  int v93; // r8d
  char v94; // r9
  __int64 v95; // rbx
  __int64 v96; // [rsp+38h] [rbp-C8h]
  bool v97; // [rsp+64h] [rbp-9Ch]
  unsigned int v98; // [rsp+64h] [rbp-9Ch]
  __int16 v99; // [rsp+64h] [rbp-9Ch]
  char v100; // [rsp+68h] [rbp-98h]
  _QWORD *v101; // [rsp+70h] [rbp-90h]
  _DWORD *v102; // [rsp+70h] [rbp-90h]
  __int64 v103; // [rsp+78h] [rbp-88h]
  ULONG Length; // [rsp+80h] [rbp-80h]
  ULONG Lengtha; // [rsp+80h] [rbp-80h]
  ULONG Lengthb; // [rsp+80h] [rbp-80h]
  __int64 v107; // [rsp+88h] [rbp-78h]
  __int16 v108; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v109; // [rsp+92h] [rbp-6Eh]
  struct _MDL *v110; // [rsp+98h] [rbp-68h]
  int v111; // [rsp+A0h] [rbp-60h]
  ULONG BufferSize; // [rsp+A4h] [rbp-5Ch] BYREF
  _BYTE *v113; // [rsp+A8h] [rbp-58h]
  _QWORD *v114; // [rsp+B0h] [rbp-50h]
  __int64 v115; // [rsp+B8h] [rbp-48h]
  __int64 v116; // [rsp+C0h] [rbp-40h]
  __int64 v117; // [rsp+C8h] [rbp-38h]
  _DWORD v118[4]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v119; // [rsp+E0h] [rbp-20h]
  __int16 v120; // [rsp+E2h] [rbp-1Eh]
  int v121; // [rsp+E4h] [rbp-1Ch]
  __int64 v122; // [rsp+E8h] [rbp-18h]
  __int64 v123; // [rsp+F0h] [rbp-10h]
  __int64 v124; // [rsp+F8h] [rbp-8h]
  PVOID VirtualAddress; // [rsp+100h] [rbp+0h]
  _QWORD v126[2]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v127[6]; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v129[26]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v130[26]; // [rsp+230h] [rbp+130h] BYREF
  _DWORD v131[6]; // [rsp+300h] [rbp+200h] BYREF
  _BYTE v132[16]; // [rsp+318h] [rbp+218h] BYREF
  unsigned __int16 v133; // [rsp+328h] [rbp+228h]
  __int16 v134; // [rsp+32Ah] [rbp+22Ah]
  int v135; // [rsp+32Ch] [rbp+22Ch]
  __int64 v136; // [rsp+330h] [rbp+230h]
  _QWORD v137[16]; // [rsp+340h] [rbp+240h] BYREF
  _QWORD v138[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  _QWORD v139[2]; // [rsp+3D0h] [rbp+2D0h] BYREF

  v16 = a7;
  v17 = a4;
  v18 = a9;
  v19 = a3;
  v124 = a6;
  v20 = 0LL;
  v115 = a12;
  v117 = a13;
  v116 = a4;
  v123 = a3;
  v100 = a2;
  v103 = a7;
  if ( PathInfoAf < 0 )
    goto LABEL_48;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a7, a2, a3)
    && a5
    && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a5 + 8LL) + 80LL) )
  {
    PathInfoAf = -1073741634;
    v66 = 88LL * HIDWORD(KeGetPcr()[1].LockArray);
    ++*(_QWORD *)((char *)TcpipPerfDiagCounters + v66 + 80);
    if ( (dword_1C01C6D38 & 2) != 0 )
    {
      v67 = *(_QWORD *)(v19 + 32);
      LOBYTE(v66) = v67 != v17;
      v68 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(
                                v67,
                                v66,
                                *(_QWORD *)(v19 + 96),
                                *(unsigned __int16 *)(v19 + 120));
      v69 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                *(unsigned __int16 *)(*(_QWORD *)(v19 + 32) + 24LL),
                                *(_QWORD *)(v19 + 32) != v17,
                                1,
                                *(_QWORD *)(a5 + 16),
                                *(_DWORD *)(a5 + 8),
                                a8);
      if ( dword_1C01C00E4 == 1 && (dword_1C01C6D38 & 2) != 0 )
      {
        PsGetProcessId(*(PEPROCESS *)(v19 + 40));
        v138[0] = v19;
        v138[1] = 0LL;
        SOCKADDR_SIZE(*v69);
        v70 = SOCKADDR_SIZE(*v68);
        Template_qpqbqbqqq(*(_DWORD *)(v71 + 8), v71, (unsigned int)v138, 2, v19, v70, (__int64)v68, v72, (__int64)v69);
      }
    }
    goto LABEL_47;
  }
  v21 = *(_DWORD *)(v19 + 20);
  v22 = (v21 & 0x40) != 0;
  v97 = v22;
  if ( !v100 )
  {
    if ( (v21 & 0x80u) == 0 )
    {
      memset(v137, 0, 120);
      PathInfoAf = InetQueryPathInfoAf(v17, a5, v115, *(_QWORD *)(v19 + 64), (__int64)v137, 0LL);
      if ( PathInfoAf < 0 )
        goto LABEL_47;
      v16 = v137[12];
      v103 = v137[12];
      if ( !v137[12] )
      {
        PathInfoAf = -1073741251;
        goto LABEL_48;
      }
      if ( (unsigned int)NlppNextHopAddressType() == 4 )
      {
        PathInfoAf = -1073741790;
        goto LABEL_48;
      }
      v22 = v97;
    }
    else
    {
      v103 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v17 + 48) + 320LL))(a5);
    }
  }
  if ( !v22 || *(_WORD *)(v17 + 24) == 23 )
    v111 = 6;
  else
    LOWORD(v111) = -1;
  v20 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
          UdpNetBufferListPool,
          80LL,
          8LL,
          32LL,
          UdpSendMessagesDatagramsComplete,
          0LL);
  if ( !v20 )
  {
    PathInfoAf = -1073741670;
    goto LABEL_47;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    if ( a15 )
    {
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
        TcpipEtwTransferActivity(a15, v19, 11LL);
      v73 = 26LL;
      v74 = a15;
    }
    else
    {
      v73 = 27LL;
      v74 = v19;
    }
    TcpipTransferActivityIDToNBL(v20, v74, v73);
  }
  v23 = 0LL;
  PathInfoAf = 0;
  v98 = 0;
  v24 = (_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v20 + 16) + 10LL) + 16LL + *(_QWORD *)(v20 + 16));
  v114 = v24;
  *v24 = a10;
  v24[1] = a11;
  v24[2] = v19;
  v24[3] = 0LL;
  v101 = (_QWORD *)(v20 + 8);
  v25 = *(_QWORD *)(*(_QWORD *)(v20 + 8) + 32LL);
  if ( (*(_BYTE *)(v25 + 10) & 5) != 0 )
  {
    v26 = *(char **)(v25 + 24);
  }
  else
  {
    v26 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v25, 0, MmCached, 0LL, 0, 0x40000010u);
    v23 = 0LL;
  }
  v26[80] = 0;
  v113 = v26 + 80;
  if ( !a9 )
  {
LABEL_136:
    v38 = v101;
    goto LABEL_26;
  }
  v27 = v20 + 8;
  while ( 1 )
  {
    v28 = 65507LL;
    if ( *(_WORD *)(v17 + 24) == 23 )
      v28 = 65527LL;
    if ( *(_QWORD *)(v18 + 24) > v28 )
    {
      PathInfoAf = -1073741306;
      goto LABEL_136;
    }
    v29 = (__int64 *)(v20 + 8);
    if ( v27 == v20 + 8 )
    {
      v30 = *v29;
      v107 = *v29;
    }
    else
    {
      NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(UdpNetBufferPool, 80LL, 8LL, 0LL);
      v107 = NetBufferMdlAndData;
      v30 = NetBufferMdlAndData;
      if ( !NetBufferMdlAndData )
      {
        v23 = v98;
        PathInfoAf = -1073741801;
        goto LABEL_136;
      }
      v76 = *(_QWORD *)(NetBufferMdlAndData + 32);
      if ( (*(_BYTE *)(v76 + 10) & 5) != 0 )
      {
        v77 = *(char **)(v76 + 24);
      }
      else
      {
        v77 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v76, 0, MmCached, 0LL, 0, 0x40000010u);
        v30 = v107;
      }
      v113 = v77 + 80;
      v77[80] = 0;
    }
    if ( !*(_QWORD *)(v18 + 24) )
    {
      v32 = 0LL;
      goto LABEL_20;
    }
    v31 = *(unsigned int *)(v18 + 16);
    if ( !(_DWORD)v31 )
    {
      v32 = *(struct _MDL **)(v18 + 8);
      goto LABEL_20;
    }
    v78 = *(_QWORD *)(v18 + 8);
    v79 = *(_DWORD *)(v78 + 40) - v31;
    if ( *(_DWORD *)(v18 + 24) < v79 )
      v79 = *(_DWORD *)(v18 + 24);
    Lengthb = v79;
    VirtualAddress = (PVOID)(v31 + *(_QWORD *)(v78 + 32) + *(unsigned int *)(v78 + 44));
    Mdl = IoAllocateMdl(VirtualAddress, v79, 0, 0, 0LL);
    v110 = Mdl;
    if ( !Mdl )
      break;
    IoBuildPartialMdl(*(PMDL *)(v18 + 8), Mdl, VirtualAddress, Lengthb);
    v30 = v107;
    *v113 = 1;
    v32 = v110;
    v110->Next = **(struct _MDL ***)(v18 + 8);
LABEL_20:
    **(_QWORD **)(v30 + 8) = v32;
    NetioExtendNetBuffer(v30, *(unsigned int *)(v18 + 24));
    v33 = v107;
    if ( a5 && (*(_BYTE *)(a5 + 41) & 2) != 0 )
    {
      v81 = *(struct _MDL **)(v107 + 8);
      v82 = 0LL;
      BufferSize = 64;
      v110 = v81;
      Next = v81->Next;
      if ( v81->Next )
      {
        v84 = *(_QWORD *)(v18 + 24);
        do
        {
          v82 += Next->ByteCount;
          v110 = Next;
          if ( v82 > v84 )
            break;
          Next = Next->Next;
        }
        while ( Next );
        v17 = v116;
      }
      if ( v82 == *(_QWORD *)(v18 + 24) )
      {
        v85 = NetioAllocateMdl(&BufferSize);
        v110->Next = v85;
        v33 = v107;
        if ( v85 )
        {
          v85->Next = 0LL;
          NetioExtendNetBuffer(v107, BufferSize);
          v33 = v107;
          v86 = BufferSize;
          *(_DWORD *)(v107 + 24) -= BufferSize;
          *(_DWORD *)(v107 + 88) += v86;
          *(_DWORD *)(v107 + 92) |= 4u;
        }
      }
    }
    v34 = *(_QWORD *)(v33 + 8);
    if ( (*(_BYTE *)(v34 + 10) & 5) != 0 )
      v35 = *(char **)(v34 + 24);
    else
      v35 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v34, 0, MmCached, 0LL, 0, 0x40000000u);
    v36 = &v35[*(unsigned int *)(v107 + 16)];
    v23 = ++v98;
    *(_WORD *)v36 = *(_WORD *)(v19 + 120);
    *((_WORD *)v36 + 1) = a8;
    *((_WORD *)v36 + 3) = 0;
    *((_WORD *)v36 + 2) = __ROR2__(*(_WORD *)(v18 + 24) + 8, 8);
    v114[3] += *(_QWORD *)(v18 + 24);
    v37 = v101;
    v101 = (_QWORD *)v107;
    *v37 = v107;
    v27 = v107;
    v18 = *(_QWORD *)v18;
    if ( !v18 )
    {
      v38 = (_QWORD *)v107;
      goto LABEL_26;
    }
  }
  v38 = v101;
  if ( v101 != (_QWORD *)(v20 + 8) )
    NetioFreeNetBuffer(v107, 0LL);
  v23 = v98;
  PathInfoAf = -1073741801;
LABEL_26:
  if ( v38 == (_QWORD *)(v20 + 8) )
  {
    *(_DWORD *)(v20 + 140) = PathInfoAf;
    goto LABEL_47;
  }
  v39 = *(_QWORD *)(v17 + 128) + 32LL * HIDWORD(KeGetPcr()[1].LockArray);
  *(_QWORD *)(v39 + 16) += (unsigned int)v23;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0
    && (v87 = *(_QWORD *)(v19 + 32),
        LOBYTE(v23) = v87 != v17,
        v88 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(
                                  v87,
                                  v23,
                                  *(_QWORD *)(v19 + 96),
                                  *(unsigned __int16 *)(v19 + 120)),
        v89 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                  *(unsigned __int16 *)(*(_QWORD *)(v19 + 32) + 24LL),
                                  *(_QWORD *)(v19 + 32) != v17,
                                  1,
                                  *(_QWORD *)(a5 + 16),
                                  *(_DWORD *)(a5 + 8),
                                  a8),
        dword_1C01C00E4 == 1)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
  {
    PsGetProcessId(*(PEPROCESS *)(v19 + 40));
    v90 = *v89;
    v139[0] = v19;
    v139[1] = 0LL;
    SOCKADDR_SIZE(v90);
    v91 = SOCKADDR_SIZE(*v88);
    v96 = (__int64)v88;
    v40 = v114;
    Template_pqqqbqbq(
      v92,
      (unsigned int)&UDP_ENDPOINT_SEND_MESSAGES,
      (unsigned int)v139,
      v19,
      v98,
      *((_DWORD *)v114 + 6),
      v91,
      v96,
      v93,
      (__int64)v89,
      v94);
  }
  else
  {
    v40 = v114;
  }
  v41 = *(_WORD *)(v19 + 120);
  v42 = *(char **)(a5 + 16);
  v99 = v41;
  Length = 2058;
  v43 = **(struct _MDL ***)(*(_QWORD *)a5 + 16LL);
  v44 = (_BYTE *)*((unsigned int *)v40 + 6);
  v45 = (void (__fastcall *)(__int64, _DWORD *, __int64))qword_1C01C5BE0;
  v113 = v44;
  v46 = *(struct _KPROCESS **)(v19 + 40);
  v110 = v43;
  if ( qword_1C01C5BE0 )
  {
    if ( *(_WORD *)(v19 + 124) == 2 )
    {
      if ( v46 )
      {
        ProcessId = (unsigned int)PsGetProcessId(v46);
        v41 = v99;
        v118[0] = ProcessId;
        v43 = v110;
      }
      else
      {
        v118[0] = 0;
      }
      v118[1] = (_DWORD)v113;
      v118[3] = v43->Next;
      v118[2] = *(_DWORD *)v42;
      v119 = a8;
      v120 = v41;
      v122 = 0LL;
      v121 = 0;
      v45(2058LL, v118, 32LL);
    }
    else
    {
      if ( dword_1C01C5890 != 6 )
        Length = 2074;
      if ( v46 )
      {
        v60 = (unsigned int)PsGetProcessId(v46);
        v41 = v99;
        v131[0] = v60;
      }
      else
      {
        v131[0] = 0;
      }
      v61 = 4LL;
      v62 = (char *)v110 - v132;
      v131[1] = (_DWORD)v113;
      v63 = v42 - v132;
      v64 = v132;
      do
      {
        *v64 = *(_DWORD *)((char *)v64 + v62);
        *(v64 - 4) = *(_DWORD *)((char *)v64 + v63);
        ++v64;
        --v61;
      }
      while ( v61 );
      v134 = v41;
      v133 = a8;
      v136 = 0LL;
      v135 = 0;
      v45(Length, v131, 56LL);
      v17 = v116;
    }
  }
  v47 = *(unsigned __int16 *)(v19 + 120);
  v108 = *(_WORD *)(v19 + 120);
  v109 = a8;
  if ( v100 )
    *(_QWORD *)(v20 + 208) = *(unsigned int *)(v19 + 248);
  else
    *(_QWORD *)(v20 + 208) = *(unsigned int *)(a5 + 12) ^ (unsigned __int64)(*((unsigned int (__fastcall **)(_QWORD, __int64, _QWORD))UdpRssHash
                                                                             + 1))(
                                                                              *(unsigned __int16 *)(v17 + 24),
                                                                              v47,
                                                                              a8);
  v48 = v20;
  v49 = *(_DWORD **)(v19 + 64);
  v102 = v49;
  if ( v117 || !v103 || *(_QWORD *)(v20 + 168) )
    goto LABEL_41;
  v50 = v49 + 148;
  Lengtha = EQoSPolicyEpoch;
  if ( *(_WORD *)(v17 + 24) != 2 )
  {
    if ( (unsigned int)KfdIsLayerEmpty(67LL) )
      goto LABEL_37;
    goto LABEL_40;
  }
  if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
  {
LABEL_40:
    v49 = v102;
    goto LABEL_41;
  }
LABEL_37:
  if ( v50 && (v50[5] != Lengtha || *((_QWORD *)v50 + 3) || (v50[4] & 0x10) == 0) )
    goto LABEL_40;
  memset(v130, 0, sizeof(v130));
  v49 = v102;
  v130[3] = v115;
  v130[5] = v103;
  LOWORD(v130[7]) = 17;
  v130[2] = &v108;
  v130[0] = v20;
  v130[1] = v102;
  v130[4] = a5;
  HIDWORD(v130[6]) = 0;
  HIDWORD(v130[7]) = 8;
  while ( !**(_QWORD **)(v48 + 8) )
  {
    BYTE2(v130[24]) = WfpAleFastUdpInspection(
                        v102,
                        *(_WORD *)(v17 + 24),
                        *(_QWORD *)a5,
                        *(unsigned __int8 **)(a5 + 16),
                        v108,
                        v109,
                        1,
                        v48,
                        0);
    if ( !BYTE2(v130[24]) )
      break;
    v55 = v111;
    if ( *(_QWORD *)(v48 + 160) )
      v55 = -1;
    v130[0] = v48;
    LOWORD(v130[6]) = v55;
    v56 = (_QWORD *)v48;
    v48 = *(_QWORD *)v48;
    *v56 = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)(v17 + 48) + 24LL))(*(_QWORD *)(v17 + 40), 0LL, v130);
    if ( !v48 )
      goto LABEL_46;
  }
LABEL_41:
  memset(&v129[1], 0, 0xC8uLL);
  v129[9] = v117;
  HIDWORD(v129[8]) = a14;
  v129[3] = v115;
  LOWORD(v129[7]) = 17;
  v129[2] = &v108;
  v129[1] = v49;
  v51 = v111;
  v129[5] = v103;
  HIDWORD(v129[7]) = 8;
  v129[4] = a5;
  HIDWORD(v129[6]) = 0;
  do
  {
    v129[0] = v48;
    v52 = (_QWORD *)v48;
    if ( *(_QWORD *)(v48 + 160) )
    {
      LOWORD(v129[6]) = -1;
    }
    else
    {
      LOWORD(v129[6]) = v51;
      LOWORD(v129[8]) = 0;
    }
    v48 = *(_QWORD *)v48;
    *v52 = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v17 + 48) + 16LL))(*(_QWORD *)(v17 + 40), v129);
  }
  while ( v48 );
  v19 = v123;
LABEL_46:
  PathInfoAf = 259;
LABEL_47:
  v16 = v103;
LABEL_48:
  if ( a5 )
  {
    v126[0] = a5;
    v126[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v17 + 48) + 80LL))(v126);
    v16 = v103;
  }
  if ( v16 )
    (*(void (**)(void))(*(_QWORD *)(v17 + 48) + 160LL))();
  v53 = v124;
  if ( v124 )
  {
    if ( PathInfoAf == 259 && v124 != *(_QWORD *)(v19 + 96) )
    {
      RtlAcquireWriteLock(v19, &LockHandle);
      v95 = *(_QWORD *)(v19 + 96);
      *(_QWORD *)(v19 + 96) = v53;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v53 = v95;
    }
    v57 = *(_QWORD *)(v19 + 104);
    memset(&v127[1], 0, 0x28uLL);
    v127[0] = *(_QWORD *)(v57 + 40);
    v58 = *(_QWORD *)(v57 + 48);
    v127[3] = v53;
    (*(void (__fastcall **)(_QWORD *))(v58 + 184))(v127);
  }
  if ( v17 != *(_QWORD *)(v19 + 104) )
  {
    if ( v17 )
    {
      v59 = *(_QWORD *)(v17 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v59
                                        + (unsigned int)(*(_DWORD *)(v59 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v59 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v59 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        InetCleanupAf(v17);
      }
    }
  }
  if ( PathInfoAf == 259 )
    return (unsigned int)PathInfoAf;
  if ( !v20 )
  {
    UdpDereferenceEndpoint(v19);
    return (unsigned int)PathInfoAf;
  }
  NetioDereferenceNetBufferList(v20, 0LL);
  return 259LL;
}
